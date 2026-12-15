#ifndef DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_000022F8_H
#define DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_000022F8_H

#include "types.h"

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
    u8 unk_0[0x84];
    u32 m_state84;
    u8 unk_88[8];
    u8 m_flag90;
    u8 m_flag91;
};
struct Unk_DllPssMessageWindow_Holder {
    u8 unk_0[4];
    Unk_DllPssMessageWindow_Inner* m_inner;
};

// Derived class whose vtable is at 0x22CC (its destructors are only the base's, inlined).
struct Unk_DllPssMessageWindow_vtable_000022CC : Unk_DllPssMessageWindow_vtable_000022F8 {
    virtual ~Unk_DllPssMessageWindow_vtable_000022CC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    u8 unk_20[4];
    Unk_DllPssMessageWindow_Holder* m_holder24;
    u32 f_000018E8();
};

#endif
