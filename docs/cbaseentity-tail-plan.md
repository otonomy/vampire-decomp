# CBaseEntity's own vtable slots 134..240: plan (2026-11-20, DONE 2026-11-21: see "Progress" at the end)

Why: 22 of the standalone DLL's vtables are still shorter than the game's (docs/standalone-link-gap.md, "Header
fixes behind the chain steps"). All 22 are entity tables. CBaseEntity.h declares the virtuals vfunc0..vfunc133 only.
The game's CBaseEntity table has 241 slots. Its own slots 134..240 are declared as plain members (or not at all), so
every class that does not repeat them as `virtual` fillers gets a table that ends at 133 plus its own slots. The
chain's vtfull step pads those tables after the link. Declaring the 107 slots in CBaseEntity removes that step for
these tables.

Analysis scripts are read-only, in the session scratchpad (30d205cb):
- `entitytail.py`, `entitytail2.py`, `entitytail3.py`, `entitytail4.py`;
- their output: `entitytail2.json` (per slot: signature, entries, fillers) and `entitytail3.json` (direct callers).

The class's table is always the game's offset-0 table (`v.offset == 0`; `RttiClass.vtables` is not in offset order).

## What the analysis found

- **Scope.** 107 slots (134..240) on 278 classes built on CBaseEntity (primary chain). Readers to re-judge:
  - 6,943 for CBaseEntity.h;
  - 236 for CBaseTrigger.h (step 5).
- **Slot signatures, taken from undecorated matched names, not from header text:**
  - **65 slots: CBaseEntity's matched member at the slot.**
  - **21 slots: the most common derived matched definition at the slot:**
    - 134 `void()`, 136 `bool()`, 138 `int()`;
    - 139 `void(CBaseEntity *)`, 145 `int()`, 147 `int(int)`;
    - 149 `void(int, int)`, 151 `void(CBaseCombatWeapon *)`, 156 `void(int)`;
    - 157 `bool(int)`, 162 `char()`, 170 `void(const Vector *)`;
    - 177 `void(CBaseEntity *)`, 179 `void()`, 181 `void(const float *, const float *, const float *)`;
    - 187 `CBaseEntity *()`, 191 `void(int)`, 200 `int()`;
    - 215 `Vector *()`, 223 `bool()`, 229 `void(int)`.
  - **21 slots: no matched function anywhere.** Each gets a `void vfuncK()` placeholder: 148, 150, 159, 163, 167,
    169, 172, 182, 183, 184, 186, 188, 189, 205, 206, 209, 210, 211, 224, 235, 236.
- **Matched definitions named vfuncK at their class's slot K (289):**
  - **216 already have the slot's signature.**
  - **73 need a retype (50 classes).** `align.resigned_definition` handles 65 of them (tried, not saved). It refuses
    8, the hand cases below.
  - **No labels.** Every matched vfuncK is at slot K of its class.
- **158 renames QAE -> UAE** (65 of CBaseEntity, 93 derived). The plain spelling becomes the virtual one, so the
  judge's rule 4 follows the name.
- **2,138 filler declarations** (declared-only `virtual ... vfuncK(...)`) in 55 classes differ from the slot's
  signature. Under a virtual base they would become new slots after 240 and shift every own slot of the class. Each
  takes the slot's signature (`resigned_declaration`, header text only). The largest:
  - CVampireProjectile 75;
  - CBreakable 73;
  - CBaseGrenade 71;
  - CRagdollProp 70;
  - CBaseButton 61.
- **11 direct calls in 9 matched callers** call a function that turns virtual, without being an override of it. Each
  call must name the class, `CBaseEntity::vfuncK(...)`, or it becomes a call through the vtable. Overrides calling
  their base version are already written that way. The calls, by slot:
  - **144:** CNPC_VVampire::vfunc144 (caller in CNPC_VSabbatLeader).
  - **174:** CBaseTrigger::vfunc174, two callers: CStealthUnit101cba00 and CSmallHullTriggerX.
  - **176:** CBaseEntity's, from CUnknown100fea60::sub_100fea60.
  - **193:** CBaseEntity's, from CAI_BaseHumanoid::sub_1025e7b0.
  - **201:** CBaseEntity's, two callers: CBaseCombatCharacter and CTroikaView_10292de0.
  - **202 and 212:** CBaseEntity's, both from the CAmbientGenericBase ctor.
  - **225:** CBaseEntity's, from `~CBaseEntity`.
  - **227:** CBaseEntity's, from CPhysBox::vfunc142.
- **Dials.** Only 2 sources use the `pcd_dial` typedef dial. Moving existing declarations adds no names. The 21
  placeholders are new names in every CBaseEntity unit, so expect a few unit-count matches to flip (step 3 sweeps
  them).

## The 8 hand cases

The game bytes decide each case: the `ret N` and whether eax returns the hidden pointer.

| slot | function | base / derived signature | plan |
|---|---|---|---|
| 142 | CRagdollProp 0x10155920 (`ret 4`) | `int(CTakeDamageInfo *)` / `void(const CRagdollPropDamageInfo *)` | Give it an int return with no return statement (VC6 warning C4716); the parameter goes through align's macro. If that fails, keep it plain (see below). |
| 196 | CHL2_Player 0x1034fe70 | base 0x100b4c00 `int(int)` is 20 B `mov eax,esi; pop esi; ret 4` = a hidden-pointer Vector return | The real signature is `Vector()`. Retype the base by hand (20 B). Fall back to giving the derived the pointer form. |
| 197 | CBasePlayer 0x10174e60 | base 0x1009f2c0 `int(int,int,int,int)` `ret 0x10` = hidden pointer + 3 | Same as 196: `Vector(const Vector &, char, char)` (Source's BodyTarget shape). |
| 234 | CDisciplineProjectile 0x101da2f0 | base 0x10035780 `CGameTrace *(CGameTrace *, const Vector *)` / `CGameTrace(const Vector *)` | VC6 has no NRVO. A base that writes the trace in place has no by-value form, so give the derived the pointer form: `*out = tr; return out;`. |
| 226 | CSimplePhysicsBrush 0x1004fa10 | `void(int)` / `int()`: 12 B ending in `jmp` (a tail call that passes the stack argument through) | Rewrite as `void vfunc226(int a)` forwarding `a` to the same callee. |
| 201 | CNPC_VYukie 0x103ddaf0 | `bool(CBaseEntity *, int, CBaseEntity **, int)` / `bool(void *, int, int *, int)`; the body assigns ppBlocker | Typed parameters with casts at each use. Try a reference alias `int *&p = *(int **)&ppBlocker;`. |
| 230 | CWeaponThrown_Chang_Energy_Ball 0x103efa00 | `void(int, void *)` / `void(int, CEnergyBallThrowInfo *)`; takes &pInfo | Reference alias to the parameter (`&` gives the parameter's home, as now). |
| 238 | CVampireProjectile 0x101ee850 | `void(int,int,int,int)` / `void(Vector *, Vector *, int, int)`; takes &pVelocity | Take the derived's typed signature for the slot, and retype the base (113 B) and the other entries at 238 with align. |

If a hand case does not judge 0, keep it plain:
- The class keeps a plain (hiding) declaration under its old signature, and its matched function keeps matching.
- The class's table then holds the base's word at K, which the chain's slot step patches as it does today.
- Each such fallback is listed in standalone-link-gap.md.

If the reference alias works on 201/230/238, it is a candidate rule for `pcdecomp.align`: an alias instead of a
`#define` when a parameter is assigned or its address is taken. It would be a separate branch, merged only on the
user's yes.

## Steps (each one through the tools; nothing in src/ or include/ by hand)

1. **Renames.** A script that calls `rename_symbol(..., also=True)` on the 158 QAE names. It takes them from
   entitytail2.json (`kind` ok/retype, plain), as rename_virtual2.py did for IRestore.
2. **`rtti/fix_entitytail.py`** (fixkit, `RTTI_STAGE=entitytail`).
   1. **CBaseEntity.h:**
      - After vfunc133 come the 107 virtuals in slot order, each with the slot's signature.
      - The matched plain declarations move up into that block.
      - The 21 placeholders are `virtual void vfuncK();`.
      - Same-name overloads with other signatures (also in CBaseEntity_ext.h) stay after the block as plain members.
        A plain same-name member declared before the virtual would move the slot.
      - `int vfunc137()` (returns 0) becomes the slot-137 virtual.
   2. **The 2,138 fillers** in the 55 headers are retyped with `resigned_declaration`.
   3. **The 65 align retypes** are written into `fixes_entitytail/<addr>.cpp`.
   4. **The 8 hand cases** are written there too, as in the table above.
   5. **The 9 callers with direct calls** are rewritten there with the qualified calls.
3. **Stage-all** over the ~7,000 readers. The last stage-all judged 639 readers in a few minutes, so expect about an
   hour. Then fix what falls out:
   - re-sweep any unit-count match (dial4.py);
   - a filler retype that changes a call through it (argument conversion, a return value now used): fix the caller
     or the slot signature;
   - repeat until every reader matches as before (18,977 matched).
4. **Save** (`--save`, edit_contexts: all or nothing, one vtmb auto-commit, revertible as one commit).
5. **CBaseTrigger's own slots 241..250 and CWorld's 241.** The same flow on 236 readers.
6. **Chain rerun.**
   - vtlen should go from 22 to about 0. Short tables that remain are classes whose own word at K has no
     declaration: the chain's slot step lists them.
   - Then a chain without vtfull, a rebuild, and the harness.
   - A short in-game test only on the user's yes.

## Risks

- **Time.** About an hour per stage-all round. The fallout rounds are only as long as the list of broken readers.
- **Typedef/struct-count matches.** These depend on the unit's name count, and the 21 new names can flip them. They
  are re-swept the same way as in tails4 (two flipped there).
- **Calls through retyped fillers.** A call in matched code that used a filler's old signature may compile
  differently. The stage shows each one.
- **One large commit.** It touches CBaseEntity.h, 55 derived headers, and about 80 sources. It can be reverted with
  `git revert` of the one auto-commit, and the judge re-checks on the next run.

## Progress

### 2026-11-20: steps 1 and 2 done, step 3 running

**Renames.** `rename_entitytail.py --apply` gave 194 functions their slot name with `rename_symbol(..., also=True)`:
65 of CBaseEntity and the derived overrides, 0 failed. The new name is read from each new source compiled on the stage.
Later slot-signature fixes renamed 7 more with `--only` (147: 2, 194/195: 2, 212: 1). Each rename keeps the old name
as an alias.

**Four slot signatures were wrong in the analysis.** Each one came from CBaseEntity's matched spelling or the most
common derived one. The callers and the game's code say otherwise:

| slot | analysis | real | evidence |
|---|---|---|---|
| 147 | `int(int)` (derived majority) | `bool(CBaseEntity *)` | Source's IsTriggered; CBaseEntity_ext.h's declaration and the callers' views (CMultiSource.cpp, free_functions.cpp) |
| 194, 195 | `void()` (CBaseEntity's) | `float *()` | CBaseEntity's are tail calls to slots 219 / 221 (`float *()`); CBasePlayer's return float * (Source's EyeAngles / LocalEyeAngles) |
| 212 | `void(int)` (CBaseEntity's) | `void(string_t)` | the callers' views pass string_t; the CAmbientGenericBase ctor builds a fresh `string_t(0)` (`xor eax, eax; push eax`) |

**Hand cases.** All 8 match on the stage; none needed the fallback:
- 196, 197 and 234 take the by-value form.
- 142 takes the int-return form.
- 226 forwards its argument (`jmp` kept).
- 201 and 238 take typed parameters with casts.
- 230 (CWeaponThrown_Chang_Energy_Ball 0x103efa00) keeps its typed `CEnergyBallThrowInfo *` view through a cast of
  the `void *` parameter.

Two new cases:
- **147, CMultiSource 0x10133160.** The bool form puts the global-state name in ecx, but the game uses eax. The SDK
  body, an inline GlobalEntity_GetState and a string_t view all give 3. The match is
  `return *(bool *)&i && 0;` on the failing path. It is a WORKAROUND: it keeps `i` live, as the old unsigned char
  form's `i & 0xffffff00` did.
- **173, CItemGAstrolite 0x103f6b90.** It is a tail call that re-stores its float `value`
  (`mov eax, [esp+0x10]; mov [esp+0x10], eax`), and no int form gives that copy. It uses the fallback: the float
  signature stays as a plain overload and `virtual void vfunc173(..., int value)` is declared only.

**Stage.** All 81 changed sources match on the stage (et_stage3.log), including the 11 direct calls now written
`CBaseEntity::vfuncK(...)`.

**Script.** fix_entitytail.py currently produces:

| change | count |
|---|---|
| filler retypes | 2,398 |
| matched-declaration retypes | 67 |
| placeholders turned into typed fillers | 366 |
| CBaseEntity block: declarations moved | 65 |
| CBaseEntity block: new declarations | 42 |
| align definition retypes | 65 |

### 2026-11-20: stage-all 1, and a vtable probe of every chain class

**Stage-all 1** (et_all1.log): 6,868 of 6,943 readers match. The 75 failures were callers written against a
declaration's old signature (`vfunc216(float *)`, `vfunc192(&v)`, `vfunc167()` into a typed pointer, CSecCamera's
`s219()` / CPropHaunted's `hsj1()` placeholders, GetSoundEmissionOrigin through a filter): 12 patches in
fix_entitytail.py.

**Named placeholders shift whole tables.** Many derived classes held other names in 134..240: `vfuncK_slot`,
`vfuncKx`, CFire's `v143..v240`, CSecCamera's `s134..s220`, COrnamentProp's `a160..a168`, GetSoundEmissionOrigin.
Once CBaseEntity declares 134..240 they stop overriding and become new slots after 240, and every own slot of the
class moves up. slotshift.py (compiler probe of every chain class, saved include/ against the edits) counted
**9,114 moved names in 49 classes**. The script now turns each such placeholder into the slot's filler (probed slot
numbers in oldslots.json / macroslots.json). After that, 398 names still moved.

**CNPC_VCop: a plain overload above the slot list.** `void vfunc472(int a);` (the matched override, plain) sits above
the slot list, and `virtual void vfunc472();` (declared only) sits at its place. VC6 puts all functions of one name at
the name's first declaration, plain or not. So the virtual took the first new slot:
- in the saved include/ this was 134, so CNPC_VCop's slots 473 and up were one low (the "other cause" CLAUDE.md
  mentions);
- with the edits it is 241, so 241..471 would be one high.

The plain declaration now comes right after the virtual one, and the whole table is in place. The only other class
with a plain-first overload is CWeaponGravityGun (vfunc298); it is not touched here.

After both fixes, slotshift.py reports 167 moved names. Every move is a fix of a class that was already wrong:
- names that sat at 134 in the old table reach their own slot (CSprite / CPropSwitch / CMultiSource vfunc173,
  CTriggerSave vfunc175);
- names that sat at 134 or 139 now take 241, which is still wrong (CNPC_VDog / CNPC_VAnimal vfunc259,
  CNPC_VToreador... vfunc580). These are left for the chain's slot step;
- CNPC_VCop 473.. return to their numbers.

**Slot 168** gets `CBaseEntity *()`. CBaseEntity's body is a tail call to slot 167, spelled through a void typedef,
and CAI_BaseNPCTroika's override and every caller take the entity.

**Callers of the converted placeholders.** A caller that named a placeholder (`s219()`, `vfunc220_slot()`,
`hsj1()`, ...) no longer compiles once the placeholder is the slot's filler. gonefix.py compiles each such caller on
the stage, reads the C2039/C2065/C3861 lines and puts `vfuncK(` in place of the old name (gonefix.json, 28 lines).
Seven callers also needed a cast, because the placeholder's type was not the slot's (string_t for 212, `Vector *`
for 217, `CNPC_VCopTarget *` for 168, `float *` for 218). The four NPC_VBach sources that built a
`CPASAttenuationFilter filter(this)` now cast `this` to `CEntitySoundOriginView *` (CNPC_VBach's own
GetSoundEmissionOrigin placeholder is gone).

**0x103645a0 (CNPC_VBach::vfunc442, 668 lines) drops to 45 under the new CBaseEntity.h.** All other edits with the
saved CBaseEntity.h give 0. Only the slot declarations and comments differ between the two CBaseEntity.h files, but
the case 0x14f filter teardown changes: the game calls RemoveAll and expands CUtlMemory::Purge; ours expands
RemoveAll and calls Purge. A register rotation follows in case 0x150. That is VC6's inline budget (spent from the
end of the function backward). Renaming CBaseEntity's new slots one half at a time does not bring it back (52 / 49;
all renamed 9), so no single override relation causes it. Typedef / struct / declaration dials and the dead-call
count (0..4: 73 / 39 / 45 / 50 / 65) did not help either. What did: fewer inline expansions after the teardown.
gen645.py judged case 0x14f / 0x150 / 0x151's BachTaskComplete / BachTaskFail written out by hand (same code) against
0..6 dead calls. Five combinations match, each at one point only (its neighbours score 39-78). fix_entitytail.py
takes the smallest change: case 0x14f calls `sub_10273e80(0)` directly, as case 0x14d already does, plus a third
dead call (WORKAROUND comment in the source). Score 0 on the stage.

### 2026-11-20: stage-all 2 (6,933 / 6,943), the last ten, and the save

Stage-all 2 (et_all2.log) left ten readers. Each was fixed in fix_entitytail.py and judged 0 on the stage:
- **Base calls that were plain and are now virtual.** The game calls these directly, so the call names the class:
  - `CBaseEntity::vfunc230` in 0x1010f470;
  - `CBaseEntity::vfunc180` in 0x101ac5e0;
  - `CNPC_VVampire::vfunc144` in 0x10378da0 and 0x10380390.

  The analysis' direct-call list missed them because each call goes through a cast of `this`.
- **Local slot views that filled 134..240 themselves.** Without the fix, their own slot moved up by 107:
  - 0x10140b50: CMoveView's 107 placeholders are dropped;
  - 0x10182e00: CViewModelSlots now starts at 241.
- **Slot 192 by value.**
  - 0x10396050 failed with C2102 on `&f().x`. It now takes the address through `inline float *VPtr(const Vector &)`;
    VC6 passes on the hidden pointer's eax, as the game does.
  - 0x1039a250's frame was 12 bytes too big: the return temporaries take their own slot. Its other `Vector v` moved
    into the innermost block that uses it (any of four scopes matched).
- **Typedef-dial workarounds.** dial4.py on the stage gave these bands; the scripts write the middle of each:

  | function | matching counts | written |
  |---|---|---|
  | 0x100532b0 | 8..32, 72..80 | 20 |
  | 0x1016fa90 | 0..9, 60..73, 124..130 | 66 |

`--save` runs edit_contexts on the full edit set: all or nothing, one vtmb auto-commit.

**Saved** at 23:15: vtmb 55f608845. 86 headers changed, 111 definitions were rewritten and 191 names follow the new
declarations. All 18,977 matched functions still match (6,943 were judged again).

### 2026-11-20: step 5, CBaseTrigger 241..250 and CWorld 241 (saved)

triggertail.py (read-only, no compile: game tables from the RTTI, matched names from the database) found:
- No class below CBaseTrigger overrides or declares 241..250.
- CBaseTrigger's 241..249 are its matched plain members.
- Slot 250 is a 3-byte `ret 0x14` that was matched as the free stdcall `sub_101c4b70(int x5)`.
- CWorld's 241 is a matched plain member. Its fillers 134..231 override CBaseEntity's slots since the save.
- Two classes have their own slot 251:
  - CTriggerCheckVolume's vfunc251 is already virtual. It sat at 241 until now and reaches 251 with this step.
  - CTriggerWWZone's vfunc251 is a matched plain member.

fix_triggertail.py:
- **CBaseTrigger.h:** 241..249 become virtual in slot order (241 and 242 move above 243), plus
  `virtual void vfunc250(int, int, int, int, int)`.
- **CWorld.h / CTriggerWWZone.h:** vfunc241 / vfunc251 become virtual.
- **0x101c4b70:** renamed (also=True, aa10e2423) to `?vfunc250@CBaseTrigger@@UAEXHHHHH@Z`. Its block defines the
  empty member.

Stage-all: 337 / 337. Saved as b0e62c5f2: 3 headers, 1 definition, 12 names followed.

### 2026-11-20: step 6, chain rerun

**Chain k** (scratchpad b1/chain_20261120k.log, the chain j steps as they were):
- **vtlen: 0 tables shorter than the game's** (was 22); vtfull added nothing.
- **2 tables longer** (ours 242, game 241). Each class declared one virtual that overrides nothing, so it took a new
  slot after 240 (in the earlier chains it took 134: the "ours [135]" short entries):
  - CAI_InterestingPlace had `virtual ~CAI_InterestingPlace();`, but CBaseEntity's destructor is not virtual; the
    game's slot 5 is the class's deleting destructor vfunc5.
  - CEnvLaser had `virtual void vfunc0();`, declared only, while the game's slot 0 is CBaseEntity's `int vfunc0(int)`.

  fix_tailextra.py makes the destructor plain (rename also=True 6acf92fc0) and drops the vfunc0 declaration. Saved
  as c7becf98e: 22 readers, all match.
- **sa_relink left 178 names unresolved**, and layout_check then failed. 177 of the names were old plain names
  (`?vfunc135@CBaseEntity@@QAEMM@Z`, `?sub_101c4b70@@YGXHHHHH@Z`, ...) that the data package's pointer tables
  (src/_data rdata asm) still used. The save's name follow had replaced them: the symbol map holds only the new
  virtual spelling, so no object defines the old one. canon.py aliases only the names in gap.json, and gap.py reads
  block objects only, so nothing bound them. The 178th name was CEnvLaser's vfunc0.

  **Chain l** (same steps without vtfull) measured the same: vtlen 0 shorter and **0 longer**, 177 unresolved.
  A symbol-map fallback in canon.py could not help (lookup_symbol returns None for the old names).

  **Fix:** `pcdecomp data` again (a0ee356e5: 12 files changed, 22 unchanged; 0 old names left). The data package is
  generated from the symbol map, so after a save that renames symbols it must be regenerated before the next
  standalone link.

**Chain m** (scratchpad b1/chain_20261120m.sh, the chain j steps **without vtfull**; log b1/chain_20261120m.log,
standalone-20261120-234633.json, sa.dll 7,237,632 bytes, sha1 04b6ab9c31):
- vtlen: 292 tables emitted, **0 shorter, 0 longer** than the game's. vtfull.obj is no longer needed.
- link.exe **exit 0**: 14,634 aliases, 0 unresolved, 0 duplicates. layout_check: 2,921 entries, 0 off plan.
- check_sa: 559 exports in the game's order (the 32 SafeDisc names missing as before), entry and imports as the
  game's. xcu: the game's 2,389 initializers in the game's order, plus 15 scaffolds.
- Harness: loads, the same 5 interfaces, FreeLibrary ok.
- slotdiff2: 57 distinct wrong slots (was 51 with vtfull), slotfix patches 55 words, 1 skipped:
  - 47 deleting destructors (47 classes) and 3 compiler slots, as before.
  - **7 new "view-name" slots**, hidden by vtfull until now. CBaseTrigger overrides slot 141 with an empty
    function, the 3-byte `ret 0xc` matched as the free stdcall sub_101c4b90. Our CBaseTrigger.h does not declare it,
    so CBaseTrigger and the 5 trigger classes below it inherit CBaseEntity's 141. CTriggerDisciplineContext
    overrides slot 175 with the 3-byte `ret 4` sub_10210e30.

    Both were missed for the same reason as step 5's sub_101c4b70: a free-function name. The fix has the same
    shape:
    - rename also=True to `CBaseTrigger::vfunc141` (CBaseEntity's signature
      `void (CVDmg_t *, const Vector *, CGameTrace *)`) and `CTriggerDisciplineContext::vfunc175(CBaseEntity *)`;
    - declare both virtual;
    - each block defines the empty member.

**The 7 view-name slots, fixed** (2026-11-21):
- Renames (also=True): a56fdb308 (0x101c4b90 -> CBaseTrigger::vfunc141) and 2caa137bb (0x10210e30 ->
  CTriggerDisciplineContext::vfunc175). The symbol sits on the jump stub, as for vfunc250.
- scratchpad rtti/fix_viewslots.py declares both virtual with CBaseEntity's signatures and defines the empty members.
  Stage-all: 239 / 239. Saved as 28d18dbf9: 2 headers, 2 definitions, 2 names followed. All 18,977 still match.
- `pcdecomp data` again: e8a1315af, 3 files.

**Chain n** (b1/chain_20261120n.log, standalone-20261121-000355.json, sa.dll sha1 739beb4cde):
- vtlen 0 / 0. link exit 0, 0 unresolved. layout_check clean.
- **50 distinct wrong slots**: 47 deleting destructors and 3 compiler slots, **0 view-name**. slotfix patches 48 words
  (1 skipped, as before).
- check_sa: 559 exports run the game function they name, 179 imports = the game's. The initializers are in the game's
  order. Harness: 5 interfaces, FreeLibrary ok.
- Not tried in the game yet.

The plan is done. What is left of the vtable work is the deleting-destructor package (47 classes, `rtti/probe_dtor.py`
per class), after which slotfix is no longer needed.
