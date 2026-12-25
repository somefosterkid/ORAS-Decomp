// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD460_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD460_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD460_Poly {
    virtual ~Unk_main_vtable_005DD460_Poly();  // slots 0,1
};

class Unk_main_vtable_005DCC20;
class Unk_main_vtable_005E1930;

// module code.bin; vtable of 2 slots
// RTTI: app::tool::ZukanNavi
// the parts of the save data the class reads; only their places are known
struct Unk_main_vtable_005DD460_Save {
    u8 unk_0[0x2d4];
    u8 m_2d4[0x3418 - 0x2d4];
    u8 m_3418[0x13648 - 0x3418];
    u8 m_13648[4];
};

// what 0x0014E380 gives
struct Unk_main_vtable_005DD460_Root {
    u8 unk_0[0x1c];
    Unk_main_vtable_005DD460_Save **m_1c;
};

class Unk_main_vtable_005DD460 {
public:
    Unk_main_vtable_005DD460(Unk_main_Heap *heap, u32 a2);  // ctor code.bin:003607AC
    virtual ~Unk_main_vtable_005DD460();  // slots 0,1
    Unk_main_Heap *m_4;  // +0x4, the heap of the two texts
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x8];
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    Unk_main_vtable_005DE3BC *m_18;  // +0x18, 3 fn, slots called 0x4
    Unk_main_vtable_005DE3BC *m_1c;  // +0x1c, 3 fn, slots called 0x4
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005DD460_Root *m_24;  // +0x24, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    Unk_main_vtable_005DD460_Save **m_28;  // +0x28, 1 fn
    void *m_2c;  // +0x2c, 1 fn
    void *m_30;  // +0x30, 1 fn
    u8 *m_34;  // +0x34, 1 fn
    u8 *m_38;  // +0x38, 1 fn
    u8 *m_3c;  // +0x3c, 1 fn
    u8 unk_40[0x1ac];
};

// allocated with size 0x1ec at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DD460_size_check[(sizeof(Unk_main_vtable_005DD460) == 0x1ec) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
