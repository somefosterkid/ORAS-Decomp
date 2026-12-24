// The menu step that makes the character menu's view (DllPssCharaMenu:00002448). Names are guesses.
#ifndef INCLUDE_DLLPSSCHARAMENU_UNK_PROC2448_H
#define INCLUDE_DLLPSSCHARAMENU_UNK_PROC2448_H
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042F4.h"

// what the step was started with (+0x4 of the step)
struct Unk_DllPssCharaMenu_Param2448 {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
};
// what sub_0014E380 returns
struct Unk_DllPssCharaMenu_Global2448 {
    u8 m_0[0x1c];
    void *m_1c;
    u8 m_20[0x1c];
    void *m_3c;
};
struct Unk_DllPssCharaMenu_Listener2448 {
    u32 m_0;
};
// the view calls back into the step through its own vtable (+0x84 of the view)
struct Unk_DllPssCharaMenu_Proc2448 : public Unk_DllPssCharaMenu_vtable_000042F4_Poly {
    Unk_DllPssCharaMenu_Param2448 *m_param;       // +0x4
    u32 m_8;
    Unk_DllPssCharaMenu_vtable_000042F4 *m_view;  // +0xc
    Unk_DllPssCharaMenu_Listener2448 m_10;        // +0x10
    Unk_main_Heap *m_heap;                        // +0x14
    u8 m_18[0x14];
    void *m_2c;                                   // +0x2c
    u32 m_30;
    void *m_34;                                   // +0x34
};
#endif
