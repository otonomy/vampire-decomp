# pcdecomp project

This folder is a pcdecomp matching-decompilation workspace. Change source only through the pcdecomp MCP tools
(`claim_function`, `compile_and_diff`, `edit_context`, `patch_context`, `rename_symbol`, `release_function`): they compile with the
game's original compiler and keep every matched function matching. Do not edit `src/` or `include/` by hand; hand
edits in `src/` are re-checked and broken functions go back to the queue.

Start with `guide("workflow")`, then `project_info()` and `claim_function()`.
Never commit the game's own files (client.dll or anything else from the game folder): they belong to its owner.

## Where this project comes from

client.dll of the same game, built by the same compiler (Visual C++ 6.0, `/O2 /GR`) from the same Source engine
tree as vampire.dll. Project `vtmb` (the repository root, one folder up) has matched all of vampire.dll; its CLAUDE.md is the
long record of how. Read it there when a wall below is not enough; never copy text or code from that folder into
this one.

Bootstrap summary (full log in `docs/bootstrap-history.md`):
- Early passes populated initial matches via `pcdecomp carry` (from `vtmb`), `split`, `skip-initializers`, `lift`,
  `globals`, `recvtables`, `gdtors` (531 RTTI skeleton headers; `include/vgui2__<Class>.h` for `vgui2::`), and
  `units --apply`.
- **Skeleton headers & temporary `??_G` emitters:** a header starting with `skeleton from the game's RTTI` declares
  only bases, destructor and `operator delete`. Editing it so a class gains pure virtuals or its own constructor
  automatically releases its temporary emitter `??_G` instead of rejecting the edit.
- **Placeholder names:** `client.dll` has almost no linker names. Carried functions use this binary's placeholders
  (`Class::sub_<addr>`, `g_`, `vt_`). Some carried type names embed a `vampire.dll` address (`CUnknown1004ddc0`,
  `block_10256200`) — rename them with `rename_symbol` when the real class is known.

## VC6 rules that hold here too (measured on vampire.dll; summaries, details in vtmb's CLAUDE.md)

- **Vector code (x87): write Source's operators.** A `call [pfSqrt]` / `call [pfVectorNormalize]` or the "z-spill"
  (x, y, z on the FPU, one through an integer register) is mathlib's inline layer: `a - b`, `.Length()`,
  `VectorNormalize`, `DotProduct`. Assignment of an operator result to a declared local gives the z-spill;
  `Vector d = a - b;` does not. Write float constants as literals (`0.5f`; a `qword` constant is a `double`), declare
  real members instead of casts at offsets, and read angles as QAngle (per component), not Vector. vtmb section:
  "Source mathlib Vector code (x87)".
- **A reload after a store means a read through a pointer or reference.** VC6 hoists a load above a store when it
  can see they differ; when the game stores first, the source read through a reference (`x ? x : ""` through a
  `const char *const &`, a 64-bit addend through a pointer). Reordering statements does not help. vtmb section:
  "VC6 order walls".
- **Write it the way a programmer would.** Declare a local in the innermost block that uses it; call directly
  instead of staging a result in a temporary; a chained assignment instead of a pointer temporary; a plain local
  and a literal instead of a helper. A `__fastcall sub_X(Self *self, int edx, ...)` is a member function. vtmb
  section: "VC6 walls Opus closed".
- **Stack slots.** Declaration order and store order never move a slot; locals in sibling blocks share one; a dead
  argument's home slot is reused. When only slots differ, note the layout and move on. vtmb section: "VC6 stack
  slots".
- **Containers: the Source call, never the inlined steps.** CUtlVector / CUtlMemory / CUtlRBTree code is tier1's
  inline templates: `AddToTail`, `InsertBefore`, `Remove`, `Find`, `Purge`; RB-tree members are template members
  with a mangled `// TARGET:`. vtmb section: "Source containers".
- **Smaller levers that held often:** the SDK's spelling of a constant, not the folded value; `float`, not `double`,
  for a float local; initialise a local only one path sets; template instantiations with identical code are one
  function under one name. vtmb section: "VC6 walls closed by hand".
- **Reference source.** `get_function(addr, part="reference")` shows Valve's code of the same function (2004 SDK,
  project.toml `[reference]`; the client side lives in `cl_dll/`). Read it for control flow
  and names, then write the game's version under this project's names.

## Engine interfaces (engine, materials, modelinfo, ...): use engineclient.h, never a view of your own

`include/engineclient.h` declares the interfaces client.dll's `CHLClient::Init` asks the engine for, under the names
of the SDK's cl_dll/cdll_client_int.cpp. `#include "engineclient.h"` and call through the name; slot N sits at
+N*4 of the vtable, so `mov ecx, [0x104a57d4]; mov eax, [ecx]; call [eax+0x9c]` is `engine->Time(...)` (slot 39).

| name | global | asked for as |
|---|---|---|
| `engine` | g_104a57d4 | VEngineClient006 |
| `modelrender` | g_104a57d8 | VEngineModel006 |
| `effects` | g_104a57dc | VEngineEffects001 |
| `cvar` | g_104a57e0 | VEngineCvar001 |
| `render` | g_104a57e4 | VEngineRenderView008 |
| `debugoverlay` | g_104a57e8 | VDebugOverlay002 |
| `materials` | g_104a57ec | VMaterialSystem074 |
| `g_pMaterialSystemHardwareConfig` | g_104a57f0 | MaterialSystemHardwareConfig010 |
| `engineCache` | g_104a57f4 | VEngineCache001 |
| `modelinfo` | g_104a57f8 | VModelInfoClient001 |
| `enginevgui` | g_104a57fc | VEngineVGui001 |
| `netgraph` | g_104a5800 | VNETGRAPH001 |
| `networkstringtable` | g_104a5804 | VEngineClientStringTable001 |
| `partition` | g_104a5808 | SpatialPartition001 |
| `filesystem` | g_104a580c | VFileSystem005 |
| `shadowmgr` | g_104a5810 | VEngineShadowMgr001 |
| `staticpropmgr` | g_104a5814 | StaticPropMgrClient001 |
| `enginesound` | g_104a5818 | IEngineSoundClient003 |
| `enginetrace` | g_104a582c | EngineTraceClient003 |
| `enginerandom` | g_104a5738 | VEngineRandom001 (the SDK's `random`; the word is a local's name in matched code) |
| `g_pMatSystemSurface` | g_104a5820 | MatSystemSurface001 |
| `physics`, `physcollision`, `physprops` | g_104e0c84, g_104e0c8c, g_104e0c94 | VPhysics030, VPhysicsCollision007, VPhysicsSurfaceProps001 |

- **Troika changed the interfaces.** The version strings are the SDK's, but the slots are not: VEngineClient006's
  GetWindowCenterX/Y are slots 46/47 in the game, 18/19 in the SDK. Never number a slot from the SDK's header; the
  header's slots come from what the matched functions call.
- **A typed slot is proven by matched code**: its signature is the one most matched views used (a view whose function
  calls the slot counting more). Slot 39 `double Time(int)` was measured: `float` broke 8 matched callers. A slot
  still `virtual void vfuncN();` has no evidence yet: give it its type via `header_patches` in `compile_and_diff`
  first (saves with the function in one check; use `patch_context` only for standalone shared fixes).
- **Pointers the header does not know** are `const void *` parameters and `void *` returns: cast at the call
  (`(const model_t *)engine->vfunc36(name)`), do not add a view. A class include/ defines keeps its own type
  (`ConVar *cvar->FindVar(name)`).
- **An int where the header has a pointer** (or the other way) is a cast at the call too, both ways being 32 bits:
  `modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40)))`. A float, bool, char, short or by-value
  struct difference is not a cast: the slot's type is wrong, so test the fix via `header_patches` in `compile_and_diff`
  (or `patch_context` when saving standalone).
- **The names are macros** (`#define engine EngineGlobals::g_104a57d4`): a source that includes the header cannot use
  them as its own identifiers (a parameter named `filesystem`, a local `render`).

## client.dll idioms (from the agents' matches and give-ups, 2026-11-26)

- **A header slot written `virtual void vfuncN();` is a placeholder, not a fact.** Most give-ups with a working body
  failed only because the function calls or overrides a slot the header still declares `void()` (ITempEnts.h,
  C_BaseEntity, vgui2 panels). Pass the slot's real signature via `header_patches` in `compile_and_diff` so it is
  tested in seconds and saved together with the function once it matches (a header patch passed only in a note is
  lost).
- **vgui2 classes** live in `include/vgui2__<Class>.h` (namespace `vgui2`); a source that names `vgui2::X` includes
  that header. Panels are allocated with `vgui2::Panel::operator new` (`new X(parent, name)`, never a raw
  allocation call) and built on `Panel(Panel *parent, const char *name)`; the game's panel constructors store their
  own vtable after the base constructor: write a real constructor.
- **HUD elements** derive from CManagedHudElement (`CManagedHudElement.h`): the constructors pass the element's
  name string and store two vtables (the class and its IManagedHudElement part).
- **VtMB scope traces.** A push of a function-name string and a counter increment at the top is `ScopeTrace st("Class::
  Method", name)` (`ScopeTrace.h`, 2- and 3-argument forms); the counter decrement at every exit is its destructor.
  The stack and counter are tier0's `g_ScopeTraceStack[]` / `g_ScopeTraceStackDepth` (import slots 0x101e3124 /
  0x101e3128, declared `extern "C" __declspec(dllimport)` in ScopeTrace.h; records are {name, entity, extra}).
  A function that writes the records by hand uses those names, never `g_101e3124` / `g_101e3128` or a view of its own.
- **Particles** hold their emitters in `CSmartPtr<T>` (`CSmartPtr.h`; AddRef/Release are sub_10117fd0/sub_10117fe0):
  a null check before AddRef and a Release on every exit is the smart pointer, not hand code.
- **Engine interfaces**: see "Engine interfaces" (engineclient.h); never a view of your own.
- **The local player** (0x104a0d50, read directly by 267 functions) is the 2004 SDK's `g_pLocalPlayer`:
  `#include "C_BasePlayer.h"` and write `C_BasePlayer::GetLocalPlayer()` (inline, the same load); never declare
  `g_104a0d50` yourself. Cast for a member the header does not declare yet, or give C_BasePlayer.h the member.
- **gpGlobals** (0x102b8494) is the SDK's `CGlobalVarsBase *gpGlobals`: `#include "CGlobalVarsBase.h"` and read
  `gpGlobals->curtime` (+0xc), `->frametime` (+0x10), `->framecount`, `->maxClients`, ...; never a view of your own.
- **The entity list** is the SDK's `g_pEntityList` (0x102b8e98, `CBaseEntityList *`, CBaseEntityList.h) and
  `cl_entitylist` (0x102b8e9c, `CClientEntityList *`, CClientEntityList.h, with `ClientEntityList()`); both point at
  one object. A handle lookup is `CBaseHandle::Get()` (ehandle.h). Never declare `g_102b8e98` / `g_102b8e9c`: a
  second name for the same global keeps VC6 from merging the loads, and the function stops matching.
- **The HUD** (0x104cfe38) is the SDK's `CHud gHUD;` object (CHud.h): `gHUD.FindElement("CHudX")` (0x100f0ed0),
  `gHUD.GetIcon("name")` (0x100f11d0); never declare `g_104cfe38` yourself.
- **The string tables** (0x105f93c0) are one `StatOwner2` object, the list of VStringTable records (StatOwner2.h,
  no real name known): `g_105f93c0.sub_1015f2f0("MiscStrs")->sub_1015ecd0(i)` by name, `.sub_1015f270(id)` by id;
  include StatOwner2.h instead of declaring it with a view type of your own.
- **The input object** (0x1027ba58) is the SDK's `input` (`static CHLInput g_Input; IInput *input = &g_Input;`),
  declared `extern CInput *input;` in CInput.h because the slots are declared on CInput: call `input->ActivateMouse()`
  and the like, never `g_1027ba58` through a view. CInput's slots 0-23 carry the SDK's IInput names (VtMB has no
  ExtraMouseSample; slots 18 and 21 are its own and stay vfunc18 / vfunc21, as do 24 and up). Some argument types are
  still guesses; when yours disagrees with the game's call, note it rather than adding a second view. A wrapper that
  only calls a `void` slot returns `void` (the lift's `int` was a guess).
- **CHLClient** (vtable 0x10233f44) follows the SDK's IBaseClientDLL order: slots 13-21 carry the SDK names and
  types (IN_ActivateMouse .. IN_KeyEvent, CreateMove, WriteUsercmdDeltaToBuffer), each forwarding to the input slot of
  the same SDK name. VC6 compiles such a forward to a sibling `jmp [eax+N]`, and a forwarded `bool` shows as
  `mov edx,[esp+N]; mov [esp+N],edx`: read that as a bool parameter, not an int.
- **Two functions in one row.** When the game's bytes end with `ret` / padding and go on with a second function
  (another `ret N`, its own callers), the import merged two rows; note "merged row: second function at 0x..." and
  move on (`pcdecomp split` cuts it), do not write both into one source.
- **strcmp inline** (`repe cmpsb` with a length in ecx): `#pragma intrinsic(strcmp)` with the CRT declaration.
