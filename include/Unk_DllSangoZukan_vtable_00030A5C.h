#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H

#include "types.h"
#include "HeapNew.h"

// Guessed class: only offsets are the game's. Its destructor undoes something the
// object holds when the byte at +4 is set, then destroys the member at +0x28.
#include "proto/sub_DllSangoZukan_000002B0.h"

struct Unk_ZukanLink;
// the module's import stub of the allocating new (0x001235A8)
extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);

struct Unk_DllSangoZukan_Member28 {
    Unk_DllSangoZukan_Member28();  // 0x0011EC58: clears m_0
    ~Unk_DllSangoZukan_Member28();
    u32 m_0;
};

struct Unk_DllSangoZukan_vtable_00030A5C {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllSangoZukan_00000210(size, heap); }
    Unk_DllSangoZukan_vtable_00030A5C(Unk_main_Heap *heap, Unk_main_Heap *heap2, u32 a, u32 b, Unk_ZukanLink *link,
                                      u32 c, u32 d)
        : m_flag4(0), m_8(heap), m_c(heap2), m_10(a), m_14(b), m_18(link), m_1c(c), m_20(d), m_24(0) {
        m_34 = 0;
        m_38 = 0;
        m_2c = 0;
        m_30 = 0;
    }

    virtual ~Unk_DllSangoZukan_vtable_00030A5C();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 17 slots in the binary)
    u8 m_flag4;  // +0x4
    u8 unk_5[0x3];
    Unk_main_Heap *m_8;  // +0x8
    Unk_main_Heap *m_c;  // +0xc
    u32 m_10;  // +0x10
    u32 m_14;  // +0x14
    Unk_ZukanLink *m_18;  // +0x18
    u32 m_1c;  // +0x1c
    u32 m_20;  // +0x20
    u32 m_24;  // +0x24
    Unk_DllSangoZukan_Member28 m_member28;  // +0x28
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_38;
};

#endif
