// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD6F8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD6F8_H

#include "types.h"
#include "HeapNew.h"
#include "proto/sub_main_0013FA78.h"

struct Unk_main_Heap;
// reached through m_1c: only the address of the part at +0x129A0 is taken (DllStrInput:0x0000647C)
struct Unk_main_ArcImage {
    u8 m_0[0x129A0];
    u8 m_129A0[4];
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD6F8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: gfl::fs::ArcFile
class Unk_main_vtable_005DD6F8 {
public:
    Unk_main_vtable_005DD6F8(Unk_main_Heap *heap, u32 arc, u32 mode);     // code.bin 0x0011CA2C: archive number, bit 0 of mode opens it
    virtual ~Unk_main_vtable_005DD6F8();  // slots 0,1
    // g6t2830: the heap operator new, sub_main_0013FA78 (null-checked: throw())
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_main_0013FA78(size, heap, 1); }
    // the same allocation inline (code.bin 0x003A12C0): the heap's default alignment, flag 1
    static __forceinline void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap, bool) throw();
    Unk_main_Heap *m_4;  // +0x4
    u8 unk_8[0x4];
    Unk_main_vtable_005DD6F8_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    Unk_main_ArcImage **m_1c;  // +0x1c
    u8 unk_20[0x4];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x4];
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0xc];
    void * m_3c;  // +0x3c, 1 fn
    Unk_main_vtable_005DD6F8_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    u8 unk_44[0x18];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x8];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x8];
    u32 m_74;  // +0x74, 1 fn
};

inline void *Unk_main_vtable_005DD6F8::operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap, bool) throw() {
    u32 n = size;   // the size stays in a register across the alignment call
    int align = heap->vf7();
    return sub_0012BB30(heap, n, align, 1);
}

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
