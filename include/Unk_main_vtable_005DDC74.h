#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDC74_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDC74_H
#include "types.h"
#include "HeapNew.h"
#include "main/sub_main_003821F8.h"

// The object Unk_main_vtable_005DDF40 keeps at +0x4c (0x18 bytes); member names are guesses.
struct Unk_main_00391EB4_Key;
struct Unk_main_vtable_005DDC74_Item {
    u32 m_0;
    Unk_main_00391EB4_Key *m_4;
    u8 m_8[0x10];
};
struct Unk_main_vtable_005DDC74_Res {
    u8 m_0[0x14];
    Unk_main_00391EB4_Key *m_14;
    u8 m_18[0x1c];
    u32 m_34;
    Unk_main_vtable_005DDC74_Item *m_38;
    u8 m_3c[0x8];
    Unk_main_00391EB4_Key *m_44;
};
struct Unk_main_vtable_005DDC74_Base {
    Unk_main_vtable_005DDC74_Base() : m_4(0), m_c(0) {}
    u32 m_4;
    u32 m_8;
    u32 m_c;
};
struct Unk_main_vtable_005DDC74 : Unk_main_vtable_005DDC74_Base {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, heap->vf7(), 1); }
    Unk_main_vtable_005DDC74() : m_10(0), m_14(0) {}
    ~Unk_main_vtable_005DDC74() { sub_main_003821F8(this); }
    virtual void vf0();
    Unk_main_vtable_005DDC74_Res *m_10;
    u32 m_14;
};
#endif
