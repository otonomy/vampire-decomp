# pcdecomp project (`vampire.dll`)

This folder is a pcdecomp matching-decompilation workspace. `vampire.dll` is 100% matched (Stage 1 complete; `ninja`,
`ninja verify` and `ninja identical` rebuild the original DLL byte for byte). Change source only through the pcdecomp
MCP tools (`claim_function`, `compile_and_diff`, `edit_context`, `patch_context`, `rename_symbol`, `release_function`):
they compile with the game's original compiler and keep every matched function matching. Do not edit `src/` or
`include/` by hand; hand edits in `src/` are re-checked and broken functions go back to the queue.

Start with `guide("workflow")` and `project_info()`.
Never push `project.db`, `cache/`, `orig/`, or third-party game/SDK/compiler files; the public repository contains
only our decompiled sources, headers, build scripts and layout tables (no game bytes).

## Source engine DATADESC getters (82 bytes, one instruction sequence, many addresses)

Recognise it by this assembly (G = guard byte, T = 5 dwords inside a table, DM = a datamap global):

```
mov cl, byte ptr [G]; mov al, 1; test al, cl; jne L        ; guarded first-call init
or cl, al; mov eax, dword ptr [0x1055dc70]; mov byte ptr [G], cl
xor ecx, ecx; mov [T+4], ecx; mov [T], eax; mov [T+8], ecx; mov [T+12], ecx; mov [T+16], ecx
L: mov dword ptr [DM+4], n; mov dword ptr [DM], P; mov eax, DM; ret
```

It is NOT a guarded 5-dword struct (that reading stays at score 8-9 whatever you try; older notes on these
functions that say "5-dword static" or "same unsolved family" describe that dead end). It is the body of Source's
`BEGIN_DATADESC(Class) ... END_DATADESC()`: a function-local `static typedescription_t dataDesc[]` table in .data.
Its last entry is a `DEFINE_OUTPUT`, whose save/restore ops pointer is `g_1055dc70` (eventFuncs, a variable, not a
constant), so VC6 guards the table and fills the last 5 dwords of that entry (ops, inputFunc, td,
fieldSizeInBytes, unk) on the first call; T = that entry + 0x18. DM is the class's datamap
`{dataDesc, dataNumFields, dataClassName, baseMap}`; the function sets `DM = {&dataDesc[1], n}` and returns `&DM`.

Recover the whole table with read_data before writing anything:
1. P = &dataDesc[1]. Entries are 0x2c bytes, so the table starts at P - 0x2c and has n + 1 entries (entry 0 is all
   zeros): `read_data(P - 0x2c, "dwords", 11 * (n + 1))`.
2. Each entry is 11 dwords: fieldType, fieldName (string), fieldOffset[0], fieldOffset[1], fieldSize | flags << 16,
   externalName (string or 0), pSaveRestoreOps, inputFunc, td, fieldSizeInBytes, unk.
   `read_data(ptr, "string")` gives each name. `read_data(DM + 8, "dwords", 1)` then `"string"` gives the class name.
3. flags: 0x2 DEFINE_FIELD, 0x6 DEFINE_KEYFIELD (has an external name), 0x8 DEFINE_INPUTFUNC (fieldType 0, a function
   in inputFunc), 0xe DEFINE_INPUT, 0x16 DEFINE_OUTPUT, 0x20 DEFINE_THINKFUNC / DEFINE_FUNCTION (a function, no
   external name). fieldSize > 1 is an array.
4. Function pointers in the table point at jump stubs (skip functions): declare `void sub_XXXXXXXX();` with the
   address read_data shows and write `(void *)sub_XXXXXXXX` in the inputFunc slot.

Write it like this (matched: 0x103c50c0, CNPC_VVampireBoss; copy the struct exactly, it gives the 0x2c layout and the
store order). DM is an `extern int g_XXXXXXXX[2]` placeholder; put your own function's DM address, entries and
input-function addresses in place of these:

```cpp
class ISaveRestoreOps;	// a class, as the game's RTTI spells it (.?AV); `struct` gives .?AU
struct datamap_t;
struct typedescription_t {
    int fieldType;
    const char *fieldName;
    int fieldOffset[2];
    unsigned short fieldSize;
    short flags;
    const char *externalName;
    ISaveRestoreOps *pSaveRestoreOps;
    void *inputFunc;
    datamap_t *td;
    int fieldSizeInBytes;
    int unk;
};
extern ISaveRestoreOps *g_1055dc70;
extern int g_1065e418[2];
void sub_103c76b0();

int *sub_103c50c0()
{
    static typedescription_t dataDesc[] = {
        { 0, 0, {0, 0}, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 5, "m_bJumping", {0x6498, 0}, 1, 2 },
        { 2, "m_pMonsterModelName", {0x6680, 0}, 1, 2 },
        { 2, "m_pBodyEmitterNames", {0x6684, 0}, 4, 2 },
        { 3, "m_vJumpOrigin", {0x649c, 0}, 1, 2 },
        { 3, "m_vJumpTarget", {0x64a8, 0}, 1, 2 },
        { 1, "m_fJumpHeight", {0x64b4, 0}, 1, 2 },
        { 1, "m_HealthPercentRecord", {0x6698, 0}, 1, 2 },
        { 1, "m_fJumpGravity", {0x64b8, 0}, 1, 2 },
        { 15, "m_fTaskStartTime", {0x669c, 0}, 1, 2 },
        { 12, "m_hParticleEmitters", {0x66a0, 0}, 4, 2 },
        { 12, "m_hTransformPartner", {0x66b0, 0}, 1, 2 },
        { 16, "m_MorphModelName", {0x667c, 0}, 1, 6, "MorphModel" },
        { 0, "InputTransformModel", {0, 0}, 1, 8, "TransformModel", 0, (void *)sub_103c76b0 },
        { 10, "m_OnTransformComplete", {0x6664, 0}, 1, 0x16, "OnTransformComplete", g_1055dc70 },
    };
    g_1065e418[1] = sizeof(dataDesc) / sizeof(dataDesc[0]) - 1;
    g_1065e418[0] = (int)&dataDesc[1];
    return g_1065e418;
}
```

What the judge checks: it places `dataDesc` and its guard at the game's addresses and compares every number of the
table (types, offsets, sizes, flags) and whether each pointer slot is empty or not; the pointers themselves (strings,
functions) are not compared, but copy every string exactly from read_data. A wrong number gives "your initial value
differs from the game's at <table address>" (the bytes it shows are the table's first 16, not the differing ones:
compare your entries with read_data entry by entry). A wrong entry count gives "the game's code refers to different
addresses where yours uses it".

### Big DATADESC getters: the number of initializers per entry decides the stores (2026-11-10)

In a table that VC6 fills at run time (any entry after the first with a non-constant: `g_1055dc70`, an ops call, a
local static ops object), each entry is stored field by field, and VC6 writes the fields the source names in table
order but hoists the zero fill of the fields it leaves out. So write every entry with exactly the initializers
Source's macro has, no more and no fewer:

- DEFINE_FIELD / DEFINE_KEYFIELD: through inputFunc: `{ 1, "m_flInMin", {0x450, 0}, 1, 6, "inmin", 0, 0 }`
- DEFINE_CUSTOM_FIELD (ops, flags without 0x10): through inputFunc: `..., 0, sub_10045d90(8), 0 }`
- DEFINE_OUTPUT (flags 0x16): through the ops only: `..., "OutColor", g_1055dc70 }`
- DEFINE_INPUTFUNC / DEFINE_FUNCTION: through inputFunc; DEFINE_EMBEDDED: through td
- DEFINE_UTLVECTOR: ops is `Ops()` where `inline ISaveRestoreOps *Ops() { static CUtlVectorDataOps<CUtlVector<T,
  CUtlMemory<T> >, FIELDTYPE> ops; return (ISaveRestoreOps *)&ops; }` (CUtlVectorDataOps.h): the guard, the vtable
  store and the atexit at the top of the getter

All 16 open getters (177 B to 23 KB, 59 KB) matched this way with a table read from the game's data and stores;
every trailing zero written (`0, 0, 0, 0, 0`) or none at all gives scores of 65-270 that no reordering fixes.

## The matches together: what the link audit checks (rulings of 2026-10-20)

`pcdecomp link-audit` checks the matched functions as one program would see them; judging one function at a time
cannot see these. Keep to them in new work:

- **One name, one definition.** A class, struct or global is defined in exactly one header; a header that needs it
  `#include`s that one (never a second copy, not even a placeholder class with `vfuncN` slots: it clashes as soon as
  the real base is modelled). A placeholder global has one type in every header that declares it (`g_10566458` is
  `CGlobalEntityList *`; cast where another view is needed).
- **VC6 has no covariant returns.** An override returns the base slot's type: `CBaseCombatWeapon *vfunc5(unsigned int
  flags)` in every weapon, not `CWeaponMelee *` (error C2555 once the base is modelled).
- **No view base class for a constructor's store order.** VC6 stores the vptr after the member initialisers (and
  sinks it past plain body stores, up to the first call), so stores the game makes before the vptr store come from
  the initialiser list or from members with constructors, not from an invented base: a base the game's RTTI does
  not have is a link-audit error (CSave, CAI_Pathfinder, CAI_PlaneSolver were rewritten this way on 2026-11-19).
- **A vtable slot that holds the class's own function is declared in that class** (with the base slot's signature),
  matched or not; otherwise the vtable the class's constructor emits holds the base's function there.
- **A callee the game compiled before its caller, in the same unit.** If a function only matches with its callee
  defined in its own block (VC6 then knows which registers the callee keeps; with a declaration you get
  `push esi; mov esi, ecx` around the call), match the callee in its own block first, then copy that source into the
  caller's block in a namespace of the block's own:
  `namespace block_102a1590 { int __fastcall sub_102a1420(N *p) { ... } } using namespace block_102a1590;`
  Never a second plain definition (two blocks defining one name: LNK2005), never `inline` (it gets inlined) or
  `static` (VC6 compiles it last and forgets its registers), never an anonymous namespace (VC6 writes the file's path
  into its names). A member callee: `struct CFooUnit : CFoo { void sub_X(); };` in that namespace, defined there, and
  called as `((CFooUnit *)this)->sub_X()` (0x1008d230, 0x10200ca0).
- **CUtlRBTree instances.** `CUtlRBTree12/16/24/36/232` each stand for every game instance of `CUtlRBTree<T, I>` with
  that node size, and each instance has its own sentinel (a guarded static in `Links()`). A function of an instance
  reads its links through `CUtlRBTree16At<sentinel address>` (the address its code fills with `0xffff`, `0xffff`,
  `0xffff`, `1` after testing the guard byte; e.g. `mov word ptr [0x106bdb44], si`):
  `const CUtlRBTree16At<0x106bdb44> *tree = (const CUtlRBTree16At<0x106bdb44> *)this; ... tree->Links(i)`.
  The tree classes have no `Links()` of their own any more; the other classes of one tree (`CUtlRBTreeFind16`,
  `CUtlRBTreeInsert24`, `CUtlRBTreeFind232`, `CUtlRBTreeNode36`) cast `this` the same way.
- **One static in the game, one function in include/.** When several functions' code use the same guarded static
  (same guard byte, same object), they all inline one function that holds it: that function goes in include/ and
  every one of them calls it, never a `static` of its own. This holds for a static with a destructor too (the judge
  places its destroy `?s_default@...@$AV2@A` since 2026-10-21). The stat list lookup (guard 0x109f0b2a, default list
  0x109f0b40) is `CVStatListSet::Of(pChar)->Find(type)` (CVStatList_t.h); the entry lookup (0x109f0938, 0x109f0960)
  is `FindEntry(key)` (CEntryX.h). Never a `static CVStatList_t s_default(-1)` or `static CEntryX` of your own.
  That function must not be a *static* member function: VC6 names the guard of its static `?$S<n>@...` with n
  counted per unit, so units do not share it (audit E static-shared). A non-static member or a free inline gets the
  communal guard `??_B...@51` (variant_t::NullHandle, 2026-11-20).

## Source mathlib Vector code (x87): write it with Vector.h's operators

Recognise it by `call dword ptr [pfSqrt]` (0x10579660, `__cdecl`, the caller pops the float), `call dword ptr
[pfVectorNormalize]` (0x1057966c, `__fastcall`, ecx = the vector), or the "z-spill" of an operator result copied into
a vector: x, y, z computed on the FPU, then

```
fstp dword ptr [esp+N]; mov edx, dword ptr [esp+N]; fxch st(1); fstp dword ptr [dst]; mov dword ptr [dst+8], edx; fstp dword ptr [dst+4]
```

`include/Vector.h` holds the game's inline layer (the 2004 SDK's mathlib/vector.h): `+ - * /` returning a temporary
(`Vector res; VectorSubtract(*this, v, res); return res;`), the inline `operator=`, `+= -= *= /=`, `==`, `!=`,
`Length()`, `LengthSqr()`, `Length2D()`, `DistTo()`, `Dot()`, `Cross()`, `Init()`, `operator[]`, and the free
functions `VectorAdd/Subtract/Multiply/Scale/Divide/MA/Lerp/Copy/Clear`, `DotProduct`, `CrossProduct`,
`VectorLength`, `VectorNormalize(v)` (calls pfVectorNormalize) and `FastSqrt(x)` (calls pfSqrt). Write the Source
code with them; never per-component arithmetic, never a local V3 struct with operators of your own, never
`g_10579660` / `g_1057966c` in new code (the names are pfSqrt / pfVectorNormalize).

How the source form shows in the code (each verified with the judge on 2026-10-21):

- **Assignment of an operator result = the z-spill.** `m_vecDir = GetAbsOrigin() - pOther->GetAbsOrigin();` or
  `vec = vec * flScale;`. For a new local the z-spill means it was declared first and assigned: `Vector dir; dir = a -
  b;`. `Vector dir = a - b;` (copy initialisation) stores x, y, z straight into the local instead (no spill).
- **x, y, z all stored to a temporary and then copied with three integer moves into a local** = a named local
  initialised from an operator and then used: `Vector vecVelocity = vecDelta / flTime; SetLocalVelocity(vecVelocity);`
  (the frame then has one more 12-byte slot than `SetLocalVelocity(vecDelta / flTime)` gives).
- **Lengths.** `(a - b).Length()`, `VectorLength(a - b)` and `a.DistTo(b)` give the same code in a small function. In a
  bigger one VC6 stops inlining `DistTo` (the judge says "cannot link" and shows `call 0`): use `(a - b).Length()`.
  Swapping the terms of `x*x + y*y + z*z` changes nothing (VC6 picks the order), but the grouping does: when
  `Length()` gives the right instructions with the squares in another order, write the length with a local inline
  helper grouped differently, e.g. `FastSqrt(v.x * v.x + (v.y * v.y + v.z * v.z))` (0x1030f7b0 matched that way;
  `Length()` gave 6). `sqrt()` from <math.h> is the inline `fsqrt`; `FastSqrt` / `Length()` is the `call [pfSqrt]`.
- **`a == b`** is `(b.x == a.x) && (b.y == a.y) && (b.z == a.z)`: the right operand is loaded first (`fld b.x; fcomp
  a.x`). `vecDest == GetLocalOrigin()` loads the origin first.
- **Float constants as literals.** Write `0.5f`, `-0.1f`, `5.0f` (a `fcomp qword ptr` constant is a `double`: `0.001`),
  not `extern float g_XXXXXXXX`: an extern global changes which operand VC6 loads first (0x10309f60: score 5 with
  externs, 0 with literals). read_data(addr, "dwords", 1) shows the bits (0x3f800000 = 1.0f, 0x3f000000 = 0.5f).
- **Real members, not casts.** `*(float *)((char *)this + 0x3fc)` changes the load order and turns a float copy
  (`mov edx, [a]; mov [b], edx`) into `fld; fstp`. Declare the members (or a local view struct with them).
- **A member read through an inline getter goes through the FPU** (found 2026-11-08 on 0x102c36d0, 222 -> 97):
  `fld dword ptr [m]; fld st(1); fcompp` (the clamp `f > Max() ? Max() : (f < Min() ? Min() : f)`, as matched
  CMathRemap::sub_101321f0) and a float argument pushed as `push ecx; fstp dword ptr [esp]` both mean
  `float Max() const { return m_flMax; }`-style getters; a plain member gives `fcom dword ptr [m]` and `mov; push`.
  A getter value loaded before a branch test (`fld [m]; ... je`) is VC6 hoisting the first instruction both branches
  share: make both branches start with the same getter use.
- **A Source inline wrapper evaluates all its arguments before the call inside it.** `inline void
  VectorTransform(const Vector &in1, const matrix3x4_t &in2, Vector &out) { VectorTransform(&in1.x, in2, &out.x); }`:
  the matrix getter runs before the pushes; calling the out-of-line function directly pushes `out` first.
- **Returning a Vector by value** (`Vector CBaseEntity::WorldSpaceCenter()`, hidden pointer, `ret 4`) can be declared
  in CBaseEntity_ext.h: CBaseEntity.h includes Vector.h.
- **AllocTempVector.** The ring of temporary vectors (`static Vector s_vecTemp[128]` at 0x109f0cc0, guard 0x109f0b80,
  index `g_106b856c`, `& 0x7f`) is Source's `AllocTempVector()`; its atexit destroy is an empty `ret` (Vector has a
  constructor, no destructor). Like any shared static it belongs in one function in include/ (the link audit rulings above).

Matched this way (bench copy, 2026-10-21): 0x101c2560 CSun (direction to the target, normalised), 0x10258320,
0x10309f60, 0x101c1520 CBaseToggle::LinearMove, 0x1013bb40 Catmull_Rom_Spline_Normalize, 0x10027160
CBaseEntity::WorldSpaceCenter (CCollisionProperty's OBBCenter / CollisionToWorldSpace inlined), 0x1004d9a0
CPhysicsSpring::Spawn; Sonnet workers with this header then also matched 0x101128d0 and 0x1030f7b0
(experiment 2026-10-21-x87-vector: marked x87 functions 6/18 -> 14/18). Not solved yet: a 2D normalise whose squares the game sums x first (0x102ed820: VC6 gives y
first for every form tried) and the VMatrix / VPlane layer (0x1024cdb0, 0x101382f0).

## VC6 order walls: a reload after a store means the source read through a pointer or a reference

VC6 moves a load above a store when it can see both use the same base with different offsets. When the game stores and
only then loads (or loads the same memory twice), the original source read that value through another pointer or a
reference, so VC6 had to assume the store might change it. Write it that way; reordering statements does not help.
Verified with the judge on 2026-11-06:

- **`x ? x : ""` through a reference (Source's STRING).** For `m_pszName ? m_pszName : g_106b8540` write a local
  `inline const char *STRINGR(const char *const &s) { return s ? s : g_106b8540; }` and call `STRINGR(pv->m_pszName)`.
  It gives the game's store-before-load order (0x1011c060 CServerGameClients::vfunc3: `mov [esi+0x2310], 0` before
  the name load, score 2 -> 0) and the game's second, unmerged null test (0x100aeda0's classname path; that function
  is still open for another reason). Eleven matched sources already
  use it under other names (STRING, S_STRING, SafeString...): define it in your source, there is no shared one.
- **A 64-bit add whose high half is loaded after the low half is stored** reads the addend through a pointer. The
  VPROF exit (CVProfile.h's ExitScopeInlined) written out by hand: `CUnknownCycle100335e0 *pc = &n->m_CurFrameTime;
  sub_100335e0(pc); n->m_TotalTime += pc->m_Int64;` (0x10037e90 PerformRotatePush, score 4 -> 0; the member form
  `n->m_CurFrameTime.m_Int64` loads both halves first).
- **Angles are QAngle, not Vector.** include/QAngle.h has the SDK's QAngle operators, which work per component;
  Vector's go through VectorAdd/VectorMultiply. In x87 code that changes which value stays on the FPU stack:
  `QAngle angles = *(QAngle *)((CEntityVSlots *)pRoot)->slot221(); angles += *(QAngle *)pRoot->m_angVel3c8 *
  flRotation;` (the SDK's `angles += GetLocalAngularVelocity() * movetime`) gives `fld angles.x; fadd st(2)`, Vector
  gives `fxch st(1); fadd` (0x10037c10 RotateRootEntity, score 8 -> 0). The Vector rule above holds here too: use
  QAngle.h, never a local angle struct with operators of your own.
- **Not a source question (stop after one try):** an independent `inc reg` that VC6 schedules into an x87
  `fld ... fstp` gap while the game has it just before the next call. Five positions of `text_offset++` (statement,
  `+= 1`, int/long, comma in an argument, comma in the callee) all gave the same code (0x1034ea80 CFogController).

## VC6 walls Opus closed (2026-11-09): score 1-2 near misses Sonnet had tried 12-25 times

Opus matched 12 of 20 such walls, most of them on its first compile, by writing the code the way a programmer would
have written it rather than adding temporaries that spell out the assembly:

- **Declare a local in the innermost block that uses it, and do not stage a call's result in a temporary.**
  0x101c5f40: `Vector dir, pos;` moved from the else branch into the `if` that uses them, the member-function pointer
  declared once before the `if`, and `(pOther->*pfn)(info.sub_101c2720(...))` called directly in each branch instead
  of `pInfo = ...; ... (pOther->*pfn)(pInfo);` after them (score 2 -> 0).
- **A chained assignment, not a pointer temporary:** `node.m_vPos = node.m_vPrevPos = v;` where Sonnet wrote
  `Vector *p = &node.m_vPrevPos; *p = v; node.m_vPos = *p;` (0x1012fe20, score 1 -> 0).
- **A plain local and a literal, not a helper:** `float f = pNode->vfunc11(...); m_n40 = f; if (f <= 0.0) DevMsg(...,
  f);` where Sonnet compared through an inline helper reading `g_1044fab0` (0x101ddfb0, score 2 -> 0). The judge maps
  the literal to the game's constant.
- **A `__fastcall sub_X(Self *self, int edx, ...)` is a member function:** write it as the real class's member (here
  `int CNPC_VTzimisceRunner::vfunc604(int)`), with the body in an `inline` member of the view struct it calls
  (0x103c4430, score 2 -> 0).
- **CUtlRBTree members are template members:** `#include "utlrbtree.h"`, an entry struct of the right size and the
  mangled `TARGET` (`?LinkToParent@?$CUtlRBTree@U...@@G@@QAEXGG_N@Z`), not a hand-written class with the same steps
  (0x100498c0, 0x10054c00; see the containers section).

## VC6 walls closed by hand (distilled rules; full case log in `docs/vc6-walls-log.md`)

- **SDK verbatim first:** search the 2004 SDK for constants/strings before hand-tuning.
  Keep the SDK's unfolded constant spelling (`DEG2RAD`, `lbs2kg`), inline accessors (`ENTINDEX`, `GetNavigator`,
  `DidHit`, `ConVar::GetFloat`), and even seemingly dead SDK statements—they drive VC6's register & x87 scheduling.
- **Calling conventions & `this`:** a `__stdcall` function whose callers set `ecx` (or leave `this` in `ecx`) is a
  `thiscall` member ignoring `this`. A `sub_<addr>` method on a local view struct lets you match a callee's signature
  without touching a shared header.
- **Inline budget:** VC6 spends its per-function inline budget from the **end of the function backward**; earlier sites
  stay calls when budget runs out. Using real SDK inlines (or `__forceinline` wrappers) vs open-coding controls which
  sites expand. Avoid unstable declaration-count hacks (dummy struct/typedef sweeps fail the stability probe on header
  edits and get released automatically).
- **x87 & vectors:** use `float` (not `double`) locals for float expressions; a `const Vector &` `operator[]`
  (by-value) fixes commuted `fadd`/`fmul` and kept-alive reciprocal (`fmul st(1)`) patterns; a by-value `Vector` return
  uses a hidden pointer (`lea [esp+N]`). Note: VC6 always serializes copies into an address-taken local (e.g. Ray Init);
  do not waste attempts trying to reorder a serialized escape copy.
- **Same-unit callees:** when a caller relies on which registers/x87 stack a callee preserves, copy the matched callee
  into a `block_<caller>` namespace above the caller under `#pragma auto_inline(off)` as real `thiscall` members.
- **Vtable & header traps:**
  - Never declare a slot name (`vfuncN`) as a plain non-virtual member when the class also has its virtual placeholder:
    MSVC groups same-name functions at the first declaration's slot and shifts the entire vtable.
  - `CBaseEntity` declares slots 134..240 and `CBaseTrigger` slots 241..250 (`docs/cbaseentity-tail-plan.md`): overrides
    must match the base signature exactly, direct base calls must qualify `Base::vfuncN`, and local slot views on
    `CBaseEntity` start their own placeholders at 241.
  - After any save or rename that changes symbol names, re-run `pcdecomp data` before a standalone link so `src/_data`
    pointer references stay in sync with the symbol map.

## VC6 stack slots: what moves them and what does not (measured 2026-11-08, partial)

Measured by compiling small bodies (cache/hand102c3b50/exp2.py prints each tagged local's frame offset):

- **Declaration order and store order never move a slot.** Do not spend attempts reordering declarations.
- **Locals in sibling blocks share a slot** (`{ Vector x; ... } { Vector y; ... }` gives x and y one offset). A local
  of the enclosing scope never shares with them, even when it is only used after the blocks.
- **Dead parameters are reused**: a local (or a float spill) can live in an argument's home slot (`[esp+frame+4+N]`)
  once that argument is no longer read. An offset above the frame is not always an argument read.
- **Order in simple cases**: small objects (4-byte ints, a vtable-only filter) below a Vector, Vector below 72-92
  byte arrays and traces; within a size class the most-referenced local is lowest; ties: the one whose last use comes
  first is lowest. Loop references did not count more in the tests.
- **Not explained yet**: big functions break the size-class order (0x102c3b50: sum (Vector) sits between two 4-byte
  spills; the game's 4-byte trace filter sits above three Vectors). Compiler temporaries (z-spill temps) can land high,
  right below the trace. When only slots differ, record the decoded layout in a note and move on.

## Source recipient filters (CRecipientFilter and friends): write the Source code, never the teardown

Recognise it by `call 0x100035d5` (the CRecipientFilter constructor, 0x1019ce00) on a 0x2c-byte stack object, then
one or two vtable stores and a call, and at the end of the scope the recipient vector's teardown: `mov reg, dword
ptr [_imp__Plat_Free]`, the size (+0x14) zeroed, two `cmp ..., -1` / `call reg` purges, sometimes a loop calling
stub 0x10013e12 (CUtlMemory<int>::Base) per element first, or `call 0x100047aa` (CUtlVector<int>::RemoveAll) and
`call 0x10007275` (CUtlMemory<int>::Purge) instead of the first purge.

The headers hold Source's classes (recipientfilter.h, 2004 public SDK form) on a real CUtlVector<int>
(include/utlvector.h): declare the filter and let it go out of scope. Which of the teardown forms you get is VC6's
inlining choice (deeper classes and bigger functions inline less), and it comes out right by itself when the class
and the rest of the function are right. Never write the teardown, a vtable store, a `char buf[0x2c]` or a copy of
the vector by hand (the old CRecipientVec / Purger views are only for matched code).

| the game's code after `call 0x100035d5` | write |
|---|---|
| vptr 0x1044ba34, AddAllPlayers (0x1000d9f9) | `CBroadcastRecipientFilter filter;` |
| ... then vptr 0x10462828, MakeReliable (0x1001186f) | `CReliableBroadcastFilter filter;` (= CRelieableBroadcastRecipientFilter) |
| vptr 0x104540e8, AddRecipient (0x1001531b) | `CSingleUserRecipientFilter filter(pPlayer);` |
| ... then vptr 0x10454688, MakeReliable | `CReliableSingleUserRecipientFilter filter(pPlayer);` |
| vptr 0x10455e54, AddRecipientsByPVS (0x100043db) | `CPVSFilter filter(vecOrigin);` |
| vptr 0x104470dc, AddRecipientsByPAS (0x10004caa) | `CPASFilter filter(vecOrigin);` |
| ... then vptr 0x104470b0, Filter (0x1000dfa3) | `CPASAttenuationFilter filter(this);` / `(this, ATTN_NONE)` / `(this, soundlevel)` / `(vecOrigin, 0.8f)` |
| vptr 0x1045ffec, AddAllPlayers | `CEntityMessageFilter filter;` |
| no vtable store, AddAllPlayers | `CRecipientFilter filter; filter.AddAllPlayers();` |

- **CPASAttenuationFilter(entity, ...)** calls GetSoundEmissionOrigin (slot 222, +0x378, a Vector by value: a hidden
  result pointer) twice: once before the CRecipientFilter constructor (the CPASFilter base) and once for Filter. The
  entity may be any class that declares `virtual Vector GetSoundEmissionOrigin();` in slot 222: cast `this` to
  `CEntitySoundOriginView *` when the class's own header does not. The float pushed for Filter tells the form: 0.8f
  (or nothing) = `filter(this)`, 0 = `filter(this, ATTN_NONE)`, an `idiv` of 20 by (soundlevel - 50) else the double 4.0
  = `filter(this, soundlevel)` with a `soundlevel_t` argument (SNDLVL_TO_ATTN, CPASAttenuationFilter.h).
- **Calls after the constructor**: Source's names are declared and known to the symbol map: `filter.MakeReliable()`,
  `filter.UsePredictionRules()` (0x10005ce0), `filter.AddRecipient(pPlayer)`, `filter.AddAllPlayers()`, `Reset()`,
  `Filter(origin, attenuation)`. The old sub_ names (sub_1019cf50, sub_1019d3d0, ...) are the same functions.
- **Pass the filter** to the engine (g_1070b22c slot 65 UserMessageBegin, g_1070b248 sound slots) as `&filter`. An
  argument that the game loads before the filter's construction is a local declared before it, e.g.
  `int edict = m_pEdict2e0;` then the call (0x103e7680: score 11 without the local, 0 with it).

Matched this way on the bench copy (2026-10-22): 0x10143630, 0x101c75a0 (CReliableBroadcastFilter: the Base()
loop came by itself), 0x103e7680 (CPASAttenuationFilter(this, ATTN_NONE)), and three matched functions rewritten from
hand-made views into this form (0x101f5b60, 0x1020c890, 0x103e2d10).

## Source containers (CUtlVector, CUtlMemory, CUtlRBTree): write the Source call, never the inlined steps

`include/utlvector.h`, `utlmemory.h` and `utlrbtree.h` hold Source's container templates (tier1, 2004 public SDK
form) with every member inline, as the game compiled them. Recognise them by:

- **CUtlVector** (0x14 bytes: memory +0, allocation count +4, grow size +8, size +0xc, element pointer +0x10):
  `cmp size+1, alloc; jle` then Grow (inline: `cmp grow, -1`, a doubling loop, `call [0x109f3638]` Plat_Realloc /
  `call [0x109f3634]` Plat_Alloc; or a call to the out-of-line copy), `+0x10 = memory`, a `memmove` of the tail and a
  null-checked store (`lea eax, [mem + i*N]; test eax, eax; je`) = `v.AddToTail(x)` / `v.InsertBefore(i, x)`;
  `size = 0`, `cmp grow, -1`, `call [Plat_Free]` twice = `v.Purge()` or the vector's destructor (a member going out
  of scope: a class with CUtlVector members and an empty destructor body gives the whole teardown);
  memmove down and `--size` = `v.Remove(i)`; a compare loop returning the index or -1 = `v.Find(x)`.
- **CUtlRBTree** (less function +0, node memory +4/+8/+0xc, root, count, first free, total at +0x10.. as words for
  `unsigned short` indices or dwords for `int`): a guarded static filled with 0xffff, 0xffff, 0xffff, 1 (the
  sentinel of `Links()`), nodes of 4 * sizeof(I) + sizeof(T) bytes = `CUtlRBTree<T, I>`. Its own functions are the
  template's members: NewNode, Insert / InsertAt / LinkToParent / InsertRebalance, RotateLeft / RotateRight, Find,
  FindInsertionPosition, RemoveAt / RemoveRebalance / FreeNode, RemoveAll, Purge.

How to write it:

1. Declare the container with its element type: `CUtlVector<int> m_Recipients;`, `CUtlVector<CBaseHandle>`,
   `CUtlVector<CFoo *>`, `CUtlRBTree<CFooEntry, unsigned short>`. Use the real Source type when the game shows it
   (RTTI names such as `CUtlVectorDataOps<CUtlVector<thinkfunc_t, ...>>`, strings, a matched twin). Otherwise define
   the element in the owning class's header as a struct of the element's size named after its owner
   (`struct CBreakModelsPrecached_Entry`), with a constructor / copy only if the game's code runs one.
2. Write the Source call (`m_List.AddToTail(h)`, `m_Tree.Insert(entry)`, `m_Tree.Find(key)`, `m_Tree.Element(i)`,
   a member destroyed by its class's destructor). Never the grow, memmove, Plat_Free, sentinel or rebalancing steps by
   hand, and never `CUtlVector4` / `CUtlVector20` / `CUtlRBTree12` / `UtlMem*` style views in new code (they are kept
   for matched code only).
3. The out-of-line copies are per element type (one CUtlMemory<T>::Grow, one CUtlRBTree<T,I>::Links ... per T). When
   the judge says "cannot link ?Grow@?$CUtlMemory@VCBaseHandle@@@@QAEXH@Z: the game's copy is not known yet", the
   game's `call` there goes to that copy: `rename_symbol` the address the game calls (its body, not the stub) to the
   name the judge prints, then compile again. If the name already belongs to another address, the game's container
   holds a different type: pick another T (another struct of the same size).
4. For a function that IS one of the template's members (an out-of-line `NewNode`, `RotateLeft`, `GrowVector`,
   `Grow`, `Links`, ...), the source is just the instantiation; rename_symbol its own address to the member's name
   first (the judge prints it), then instantiate THAT member only, through a member pointer:

   ```cpp
   // TARGET: ?NewNode@?$CUtlRBTree@UCFooEntry@@G@@QAEGXZ
   #include "utlrbtree.h"
   #include "CFoo.h"	// where CFooEntry is defined
   static unsigned short (CUtlRBTree<CFooEntry, unsigned short>::*s_NewNode)() = &CUtlRBTree<CFooEntry, unsigned short>::NewNode;
   ```

   Never `template class CUtlRBTree<...>;`: it emits every member (Links' sentinel, LinkToParent, RemoveAt ...) into
   the object, and the whole-DLL link audit then finds copies the game does not have (2026-10-25: 14 errors). VC6
   ignores `template unsigned short CUtlRBTree<...>::NewNode();`. One game instance (one sentinel address) is one T:
   before you invent an element struct, look for the instance's existing T (`grep -r "CUtlRBTree<" src include`) and
   for an old `CUtlRBTreeNNAt<0x...>` view of the same sentinel; an old view block reads the links through
   `((const CUtlRBTree<T, I> *)this)->Links(i)` of that T.

Which calls VC6 expands is its own choice, and it follows the whole function: an inline expansion that comes AFTER
the container call in the function (a later inline call, an inline call in another branch, a local whose inline
destructor runs at the end of the scope, such as the ScopeTrace) makes VC6 keep the deep, big members (Grow,
Links) as calls; without one it expands them. So write the whole function the Source way and the calls come out as
in the game; a `call` you do not get usually means a missing inline object or call later in the function. The
former exception CRecipientFilter::AddRecipient (0x1019d040) was exactly that: its missing inline was the prediction
system's `GetSuppressHost()` (a view struct of the global at 0x1072b3fc with the SDK inlines); with it a plain
`m_Recipients.AddToTail(index)` keeps Grow as a call (matched 2026-11-12).

Byte-identical this way on the bench copy (2026-10-23; a new name still needs its rename_symbol): 0x100ecb40 (three `v.Purge()`), 0x100eb490 (a class with three
CUtlVector<int> members and an empty destructor), 0x10323370 AddToPresenceList (`g_List.AddToTail(CEntHandle(this))`
inside a ScopeTrace; Grow stays a call), the RB-tree members 0x10194780 / 0x10055050 NewNode and 0x1004c5b0
RotateLeft (after naming its out-of-line Links), 0x100498c0 LinkToParent and 0x10055f50 RotateLeft (only their
out-of-line callees' names missing).

## Reference source (the view's "reference" part): Valve's code of the same function, not Troika's

When an open function's strings are also in a function of Valve's code (project.toml [reference]: the 2004 Source
SDK), its view ends with that function's source: `get_function(addr, part="reference")` pages
it. Read it for the control flow, the order of the calls and the names of members and locals; then write the game's
version, which Troika changed (other members, added code, other vtable slots). Keep the project's names: the
function is still defined under its own name (`CAI_BaseNPC::vfunc442`, not `StartTask`; slot numbers differ from the
SDK's), and members are the ones in include/ (add a missing one via header_patches or patch_context, never a copy of the SDK's header).

## Source entity handles (EHANDLE, CHandle<T>): write the Source expression, never the slot lookup

`include/ehandle.h` (in the prelude) holds Source's entity handles in the 2004 public SDK form: `CBaseHandle`,
`CHandle<T>` and `EHANDLE` (= `CHandle<CBaseEntity>`), with Get / Set inline as the game compiled them. Recognise them by:

- **Get** (handle -> entity): `cmp h, -1; je`, `and h, 0x1fff`, `lea [x+x*2]` (12-byte slots) into
  `[0x10566458]+4`, `shr h, 0xd`, compare with the slot's serial, the slot's entity or 0.
  This is `m_hFoo.Get()`, `m_hFoo->vfuncN()`, `if (m_hFoo)`, `m_hFoo == pEnt`.
- **Set** (entity -> handle): `test p, p; je` then `call [vtable+4]` (GetRefEHandle) and `mov eax, [eax]`,
  else -1. This is `m_hFoo = pEnt;`.

How to write it:

1. Type the member as a handle: `EHANDLE m_hOwner364;` or `CHandle<CFoo> m_hFoo;` in place of `unsigned int`
   (same 4 bytes; `patch_context` the one line). Its default constructor stores -1, as the game's constructors do.
   `EHandle_Get(m_hFoo)` (CEHandleGet.h) still compiles for such a member, so matched code is not broken. If the
   header change is rejected, a matched function reads the member as a number (`m_hFoo != -1`,
   `m_hFoo & 0x1fff`): leave that member as it is and use `EHandle_Get(m_hFoo)`.
2. Write the Source code: `if (m_hOwner364.Get() != pOwner) { m_hOwner364 = pOwner; ... }` is the game's
   SetOwnerEntity byte for byte (0x100aab10); `pTarget == m_h628c.Get()` is 0x10372dd0's compare (the operand order
   matters: `m_h628c == pTarget` swaps the compare). Never open-code the slot lookup, never declare your own
   `g_10566458` slot struct, and never declare a private handle struct (`CFooHandle`) in new code.
3. A `CUtlVector<EHANDLE>` / `CUtlVector<CHandle<CFoo> >` is a list of handles (utlvector.h).

## Engine globals (gpGlobals): use globalvars.h, never a local view of g_1070b228

`include/globalvars.h` (in the prelude) declares the engine's global variables at g_1070b228 as `gpGlobals`:
`gpGlobals->curtime` (+0xc), `->frametime` (+0x10), `->realtime` (+0x0), `->framecount` (+0x4),
`->absoluteframetime` (+0x8), `->maxClients` (+0x14), `->mapname` (+0x24, const char *), `->mapversion` (+0x28),
`->m_nEdicts` (+0x38). Write `gpGlobals->curtime`, not `extern SomeView *g_1070b228;` with a struct of your own.
A member not named yet: add it to globalvars.h via header_patches or patch_context (it lives in `namespace EngineGlobals`).

## Engine interface (engine): use engineserver.h, never a local view of g_1070b22c

`include/engineserver.h` (in the prelude) declares the engine's server interface at g_1070b22c as `engine`. Slot N
sits at +N*4 of its vtable, so `mov ecx,[0x1070b22c]; ... call [eax+0x150]` is `engine->vfunc84(1)`. Typed slots
include: vfunc13 PrecacheModel(name, preload), vfunc17 precache an emitter / resource by name, vfunc20 model index of
a name, vfunc35 IndexOfEdict, vfunc38 PEntityOfEntIndex, vfunc59 ServerCommand, vfunc61 ClientCommand (variadic),
vfunc65 UserMessageBegin(filter, type) / vfunc66 MessageEnd / vfunc67-72, 78 message writes, vfunc84 Cmd_Argv,
vfunc85 Cmd_Argc. Write `engine->vfunc84(1)`, not `extern SomeView *g_1070b22c;` with a struct of your own, and do
not include CUnknown1070b22c.h or IVEngineServer.h in new code. A slot still declared `void vfuncN()`: give it its
type in engineserver.h with edit_context (it lives in `namespace EngineGlobals`).

## Sound system and random stream (enginesound, enginerandom): use engineiface.h

`include/engineiface.h` (in the prelude) declares the engine's sound system at g_1070b248 as `enginesound` and its
random stream at g_1070b244 as `enginerandom`. Slot N sits at +N*4 of the vtable:
- `enginerandom->vfunc1(lo, hi)` is RandomFloat;
- `enginerandom->vfunc2(lo, hi)` is RandomInt;
- `enginesound->vfunc0(name, preload)` is PrecacheSound;
- `vfunc2` and `vfunc3` are the two EmitSound forms;
- `vfunc4` is EmitSentenceByIndex;
- `vfunc7` is StopSound.

Write `enginerandom->vfunc2(0, 3)`, not `extern SomeView *g_1070b244;` with a struct of your own, and do not include
CUnknown1070b244.h or CUnknown1070b248.h in new code. A slot still declared `void vfuncN()`: give it its type in
engineiface.h with edit_context (it lives in `namespace EngineGlobals`).

## Traces (UTIL_TraceLine, UTIL_TraceHull): use UTIL_Trace.h, never the Ray_t / filter / TraceRay steps by hand

`include/UTIL_Trace.h` holds the SDK's inline trace helpers (game_shared/util_shared.h) as this game inlines them.
In the game a trace looks like: a Ray_t built from two vectors (inline, or `call sub_1006dec0` for a box), a
CTraceFilterSimple ctor (`call 0x101d3190`) or the caller's own filter, `g_1070b254` slot 4 (TraceRay), then the
r_visualizetraces test (`g_10738964` slot 1 and +0x2c) around `call sub_10146570` (DebugDrawLine). Write the SDK call:
- `UTIL_TraceLine(vecStart, vecEnd, mask, pIgnore, collisionGroup, &tr);` (CTraceFilterSimple(pIgnore, group));
- `UTIL_TraceLine(vecStart, vecEnd, mask, &filter, &tr);` (the caller's filter, e.g. CTraceFilterFVisible);
- `UTIL_TraceHull(vecStart, vecEnd, vecMins, vecMaxs, mask, pIgnore, collisionGroup, &tr);` and the `&filter` form
  (the debug line is yellow: 0xff, 0xff, 0).
`CGameTrace tr;` is the trace_t. Evaluate a computed start into a local first when the game computes it before the
end (`Vector vecStart = EyePosition() + ofs; UTIL_TraceLine(vecStart, pEnemy->EyePosition(), ...)`): arguments are
evaluated right to left. Judged 2026-11-07 on three matched functions (0x10274820 line + simple filter, 0x1028ebc0
own filter, 0x1032ad30 hull): each scores 0 written this way. A trace without the visualize test is a direct
`g_1070b254->vfunc4(&ray, mask, &filter, &tr)` (UTIL_TraceRay / enginetrace->TraceRay in the SDK).

The game has two spellings of each inline part, and the helper's name picks them (read the target's asm):
| asm before / after TraceRay | helper |
|---|---|
| Ray_t built inline (fsub/fmul), test reads `g_10738964` | `UTIL_TraceLine` |
| `call 0x1004f7a0` (Ray_t::Init out of line), test reads `g_10738964` | `UTIL_TraceLine_RayCall` |
| Ray_t built inline, test is `mov ecx, 0x10738960; call 0x1005f190` | `UTIL_TraceLine_DebugCall` |
| `call 0x1004f7a0` and `call 0x1005f190` | `UTIL_TraceLine_Calls` |
| box (`call sub_1006dec0`), test reads `g_10738964` / calls 0x1005f190 | `UTIL_TraceHull` / `UTIL_TraceHull_DebugCall` |
Each has the (ignore, group) and the (&filter) overload. The hull forms take the Init's last two byte arguments at
the end (`..., &tr, 1, 0)` when the game pushes 1, 0; default 0, 0). A hull wrapped in a `push "UTIL_TraceHull"`
ScopeTrace: write `{ ScopeTrace scope("UTIL_TraceHull", g_106b8540); UTIL_TraceHull_DebugCall(...); }`.
The inline forms use `Ray_t::InitInline` (`__forceinline`): VC6 decides per call site whether to expand plain
`ray.Init`, and in a big function it may call 0x1004f7a0 where the game expanded it. Judged 2026-11-07: all forms
score 0 on matched functions (0x103e17b0 RayCall, 0x1006afd0 DebugCall, 0x1024f3d0 Calls, 0x103bf660 hull DebugCall
inside ScopeTrace with 1, 0).
