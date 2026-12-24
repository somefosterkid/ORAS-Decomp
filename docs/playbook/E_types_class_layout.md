# E. Types / record and class layout
Biggest cause: 28 of 132 rows, 1307+983+686 aligned in fc1-fc3 (g6t1018, g6t1019, g6t1020). Rule: Unk_* classes are byte blobs; give the game's real member types in the shared header.

## Recognise it
- Game copies with vldmia/vstmia pairs or ldm/stm of 3-4 regs into a record where ours stores word by word (0x0012B2C4 58 aligned).
- Game has separate 16-byte stack records (sp+0x18, sp+0x38) where ours has single words in shared slots (0x002F03E0, 0x002F4A5C).
- Extra sxtb/uxtb in ours: s8/u8 locals the game never extends.
- ldrh vs ldrb, ldr [r,#0x148] after mov #0x6000 (struct base form).
- A byte offset added to a typed pointer (n*4-4 on u32*): wrong address by x4 (curve family 0x547DD0, 0x5483B4, 0x5494B4, 0x54A0E8; g6t1018).

## What fixed it
- Real class/record types in one shared header, then redraft: field_RailLocation_g6t1021.h 0x004D6C44 45->35; nw_CurveKey12_g6t1021.h (u32 frame:12; u32 value:20) 0x0054B4E4 25->11 (g6t1021).
- Vec3/Vec4 members: Vec3Init temps give vmov+vstmia; per-field float copies give the core-register ldr/str triples (DllUSGymFlight 0x1838 21->0 with fpreg).
- Bitfields for packed heads: u32 low:24, kind:7, flag:1 gives bic/and/orr (0x0043DE68 12->2).
- Unk_Words<4> for 16-byte out-params; u64* for ldrd/strd pairs (DllField 0xC0384, DllTitle 0x126DC).
- Reuse an existing module class before writing a new one (DllFieldEventSkatePipe 0xDC0 45->40, words 141->69).
- Extern tables as sized arrays (extern u32 data_X[N]) not scalars: DllBox 0x19EC4 67->66 w, 20->16 al.
- ptmf locals as real member-function pointers; with fpreg they copy through s16/s17 like the game (DllPokeList 0x470C, 0x47BC: 39->4 aligned).

## Did NOT work
- Replacing local extern prototypes by typed shared-header ones: 0 closer, 149/150 equal (g6t1004 hdrproto); do it for port cleanliness only.
- Placeholder blob types or local struct copies (forbidden).

## Tools
stackagg/paramstk, rotables, vtctor.py/ctorgen (ctors), typeinfer, m2c_draft with #167 fixes (g6t467).

## State machine copying records from a global table (ldm copies) (g6t1036)
- Signal: pool-global tables, ldm/stm struct copies into locals inside a case switch; playbook.py says 'no cause known'. DllContest 0x71EC/0x6A10: hand rewrites cut words 83->66 but aligned got worse (52->55, 33->42).
- Fix order: type the table element as a shared-header record, copy it with one struct assignment, and give each case its own scope only if no pointer escapes. Rule C then refuses a hand rewrite that wins words but loses aligned; that refusal is correct (g6t1038).
- Header members typed void* or vtable-only Poly block these drafts: retype the shared header (fieldinfer), not the draft (g6t1036).
- Header edits must be MERGED before hand_judge --offer sees them (g6t1035): offer from a worktree whose header differs from main is judged against main's headers.

## Locals first, sub-object pointer (g6t1035)
- Load into int/float locals before the float math, and keep one local pointer to the sub-object (Ctx34 style) instead of repeated this->m_x.y: DllSangoZukan 0x29F54 aligned 56->17, 0x18B30 59->49 (words rose 2-6; aligned is primary).
- A ring/array header field (m_ring276) typed in the shared header beat raw offsets.

## Destructor forms (folded g6t1337)
- Own vptr store missing and base vtable stored first = empty destructor plus inlined base destructor. vtable loaded before push = body is one inline function taking this.
- Keep the destructor inline in the header and define the first non-inline virtual as a member in the owner file: vtable, D1, D0 come out there. No owner object: markers go in a derived class's file.
- Inline Base::~Base() plus a file-local static inline Terminate(self) keeps the vtable load (a direct virtual call in a destructor is devirtualised).
- A deleting destructor often needs only a marker line beside the D1 (try all flag sets). Second-base slots 0/1 may be _ZThn copies: inline virtual dtor in the interface.
- Declare a virtual in a derived class only when its slot address differs. Two back-to-back operator delete calls with mov r6,r0 + nop: a real inline dtor.
- Vec3 shapes (g6t1465-80): vstmia r0,{s0-s2} (+ldm) = Vec3Init(x,y,z); ldr x3 + stm to an out pointer = local Vec3 then *out = local; vldr/vstr pairs = member-wise; vldmia/vstmia = all three read, then a ctor.
- ldm pairs mixed with single ldr = plain struct assignment a = b, not a member-wise Assign. Game computes all, then stores: a forced inline Shoot(from, to, ...) fills the struct.
- ldm/stm of 8 = CopyBlock<s32,8> x = reinterpret_cast<const CopyBlock<s32,8>&>(table[k]) as the initialiser. Typed s64 members give ldrd/strd.
- Out-pointer and stack locals: try declaration order = ascending game slots. Variadic callees (sub_DllBattle_00064200) need ... and int args.
