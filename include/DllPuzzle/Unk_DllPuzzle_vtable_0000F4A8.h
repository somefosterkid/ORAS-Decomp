// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4A8_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4A8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPuzzle_vtable_0000F4A8_Poly {
    virtual ~Unk_DllPuzzle_vtable_0000F4A8_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// the object at +0x4 (offsets only)
struct Unk_DllPuzzle_vtable_0000F4A8_Env {
    u8 unk_0[0x14];
    void *m_14;  // +0x14
    u8 unk_18[0x10];
    void *m_28;  // +0x28
};

// module DllPuzzle; vtable of 8 slots
// RTTI: ...::ContingencyObject
void *sub_0010E060(void *handle);
void sub_0010A350(void *object, u32 id);
void sub_0046C400(void *object);

class Unk_DllPuzzle_vtable_0000F4A8 {
public:
    Unk_DllPuzzle_vtable_0000F4A8();  // ctor DllPuzzle:00001754
#ifdef UNK_DLLPUZZLE_VTABLE_0000F4A8_DTOR_INLINE  // the derived destructor DllPuzzle:00000F9C has this body inlined
    virtual ~Unk_DllPuzzle_vtable_0000F4A8() {
        sub_00007154();
        sub_0010A350(sub_0010E060(m_4->m_14), 0x12);
    }
#else
    virtual ~Unk_DllPuzzle_vtable_0000F4A8();  // slots 0,1
#endif
    void sub_00007154();
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    Unk_DllPuzzle_vtable_0000F4A8_Env *m_4;  // +0x4, 7 fn
    u32 m_8;  // +0x8, 1 fn
    void * m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, classgrow: game access sites
    void * m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    s8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    Unk_DllPuzzle_vtable_0000F4A8_Poly *m_24;  // +0x24, 4 fn, slots called 0x4,0x10
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
