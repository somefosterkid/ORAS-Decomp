# K. Constants / literal pool / rodata tables
4 of 132 rows primary (g6t1019, g6t1020, g6t1018).

## Recognise it
- Game does ldm/stm of 12-48 bytes from rodata (pool+0x3f0) into a stack array; ours stores words one by one (DllField 0x24D3C, 0x85974, 0x9AB30).
- Two globals reached from one pool base (sub r3,r4,#0x100; str [r3,#0x128]; str [r4,#0x58]!): one static struct (0x0032476C).
- Game loads a ptmf constant as base 0x11000+0x170 (same-TU constdata) where ours costs a pool word each (DllPokeList 0xD7C0).
- Compare constants that are relocated pool words (pointer identity) not literals.
- Float literal compare: vmov r0,s0; cmp r0,#0x3F800000 (integer compare).

## What fixed it
- Local array initialiser from the rodata table: s32 desc[6] = {..} gives ldm/stm 57->56 (0x85974); u16 element type for ldrh (0x9AB30).
- Merge adjacent data_ symbols into one struct object.
- Canonical NaN/inf by __builtin_nanf("") and __builtin_inff() (armcc 4.1 accepts them) (g6t1001).
- if (c != 2) return 1.05f; return 1.2f; to keep pool order (DllBattle 0x5855C).
- Static local (guarded) identity Mtx34 reproduces guard + release call (0x002F24A0): words down, aligned worse, not offered.

## Did NOT work
- Keeping WordPair tables just to win the base+offset form (DllPokeList D7C0 10->12).
- float > 1.0f: the vcmpe form needs the const in a register across 4 uses, source form unknown (DllBackGround 0x21B0).

## Tools
rotables, aggregate-initialiser census (126 work rows / 8.6k aligned, g6t1019), gamemeaning const check, fm_show.
- Static init (g6t1465-86): write //! WHERE __sti__ with file-scope definitions (objects with initialisers), not a void function of stores. vstmia of 3/4 floats = Vec3Init/Vec4Init.
- Order: class statics in class order (definitions give init order); unnamed-namespace globals last and each gets its own pool word; plain globals in definition order.
- ldr =base then add rX,#K before EVERY copy = one constant object with the constant at its real offset. Check pool-address strides before trusting a kept draft.
- mov r0,r0 after (object, empty fn, 0x00100000) = atexit of a static object with a destructor. 0010018C(array, ctor, size, n) = partly initialised array tail (non-empty ctor).
