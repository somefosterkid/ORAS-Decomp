# F. Prototype / parameters / return type
15 of 132 rows (g6t1018, g6t1019, g6t1020).

## Recognise it
- Game calls with bl then pop; ours tail-calls with b (or the reverse): return type or arity differs (0x0054BFEC, DllBattle 0x5795C).
- Game push {r0-r3} then ldr r0,[sp]: address-taken or by-value param (DllBattle 0xC8398, 0x0033D5F0).
- Stack arg read with ldm/vldr from sp+N at entry: struct by value or float on the stack (DllField 0xDEB4C, 0xE6A6C).
- Ours has a leading unused param or two spurious params the game never reads in r0 (0x002B6264, 0x00339C0C 45->14).
- sxtb on a constant argument held in a callee-saved reg: the callee takes s8 (DllBattle 0x1F384).
- 32-bit values moved through VFP regs (vldr s0,[sp]; vstr) are not floats.

## What fixed it
- __softfp on the function and its 11 setters: DllField 0xE6A6C 62->34 (g6t1019).
- Struct-by-value params in the drafter; stack-arg counting (paramcount stack args, 2,278 callees now 5+ params) (g6t1025).
- Callee proto from mangled names (h=u8, uses of u8 vs s32 return).
- Declare the return s32 when the game masks with and #0xff after the call.
- Do not infer f32 from a vldr/vstr pair that only moves a word (DllBattle 0x5855C).

## Did NOT work
- A declared (...) variadic callee: it blocks tail calls and the guard counts it (g6t1028 varargs0).
- A bool return through a bool import where the game has no sxtb.

## Tools
paramcount.py, paramfix (g6t1026), width tool (do not prepend unused param), m2c_draft, gamemeaning arity check.

## Implicit receiver and split-pair arguments (codex1, cause F)
- Compiler debug data (abi_audit_codex1.py --dwarf) shows 76 targets with an implicit this and 2 with a two-register argument (r1+r2) absent from the recorded slot model: 432 calls, 289 drafts, 9,543 aligned of exposure (not gain). Do not set count to 3 for a pair, do not just set member (gamemeaning.dropped_args excludes members).
- Fix once at the shared declaration (DllField Field36: dest r0, shared Unk_F36Pair in r1+r2) and propagate the type through every consumer (ten #167 errors came from stale s32*/Vec2f* users). 18-caller pilot 441/1528 -> 374/1446, 2 emulator-equal, 0 landed: verify with behave before generalising; the 9224C receiver rewrite was a negative control (+36 words).

## Missing stack arguments (g6t1170, g6t1177, g6t1181)
- Count the stores to [sp,#k] before the bl (zeros too); integer mov+str = int, vstr = float (__softfp). argfill fillstk traces str/strd/stm/vstr and forwarded own stack params (g6t1187: 0 of 15 untraced rows improved; the rest need the callee prototype by hand).
- False positives: by-address locals (address passed in a register) and by-value struct temporaries.
