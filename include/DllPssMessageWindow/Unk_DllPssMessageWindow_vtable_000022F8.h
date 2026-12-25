#ifndef DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_000022F8_H
#define DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_000022F8_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_main_Heap;

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssMessageWindow_000003B8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssMessageWindow_vtable_000022F8 {
    Unk_DllPssMessageWindow_vtable_000022F8();
    virtual ~Unk_DllPssMessageWindow_vtable_000022F8() {
        if (m_allocation) {
            f_DllPssMessageWindow_000003B8(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// Guessed helper objects reached from the window (only the used offsets are known).
struct Unk_DllPssMessageWindow_Inner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 unk_4[0x80];
    u32 m_state84;
    u8 unk_88[8];
    u8 m_flag90;
    u8 m_flag91;
};

struct Unk_DllPssMessageWindow_Source {
    struct Unk_main_vtable_005E1014 *m_0;
    u8 unk_4[0x2A];
    u8 m_flag2E;
};

// Empty base of the pair (its constructor is a return-only function, inlined away by the linker).
struct Unk_DllPssMessageWindow_PairBase {
    Unk_DllPssMessageWindow_PairBase();
    ~Unk_DllPssMessageWindow_PairBase();   // code.bin:0x003A5E9C (empty)
};

// Two-word pair: constructor code.bin:0x001399F0 (clears both words).
struct Unk_DllPssMessageWindow_Pair : Unk_DllPssMessageWindow_PairBase {
    Unk_DllPssMessageWindow_Pair();
    u32 m_0;
    u32 m_4;
};

// The object held at +8 of the 0x224C object: released by 003560F0, then deleted.
struct Unk_DllPssMessageWindow_Owned8 {
    virtual ~Unk_DllPssMessageWindow_Owned8();
};
extern "C" void sub_DllPssMessageWindow_000001F0(Unk_DllPssMessageWindow_Owned8 *owned);

// The 0x40-byte object the window builds (vtable 0x224C).
struct Unk_DllPssMessageWindow_vtable_0000224C {
    Unk_DllPssMessageWindow_vtable_0000224C(Unk_DllPssMessageWindow_Source* src);
    virtual ~Unk_DllPssMessageWindow_vtable_0000224C();
    Unk_DllPssMessageWindow_Inner* m_inner;
    Unk_DllPssMessageWindow_Owned8 *m_8;
    Unk_main_vtable_005DD490 m_c;
    Unk_DllPssMessageWindow_Source* m_24;
    u8 m_28;
    u8 m_29;
    u8 unk_2A[6];
    Unk_DllPssMessageWindow_Pair m_30;
    Unk_DllPssMessageWindow_Pair m_38;
    void f_000013B0();
};

// Derived class whose vtable is at 0x22CC (its destructors are only the base's, inlined).
struct Unk_DllPssMessageWindow_vtable_000022CC : Unk_DllPssMessageWindow_vtable_000022F8 {
    virtual ~Unk_DllPssMessageWindow_vtable_000022CC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    Unk_main_Heap *m_20;
    Unk_DllPssMessageWindow_vtable_0000224C* m_holder24;
    Unk_DllPssMessageWindow_Source* m_28;
    Unk_DllPssMessageWindow_vtable_000022CC(Unk_DllPssMessageWindow_Source* src);
    u32 f_000018E8();
};

#endif
