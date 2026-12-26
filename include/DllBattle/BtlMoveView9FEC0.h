#ifndef DLLBATTLE_BTLMOVEVIEW9FEC0_H
#define DLLBATTLE_BTLMOVEVIEW9FEC0_H
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000960E0.h"
#include "Unk_Tiny65.h"
#include "gfl/grp/RenderTargetController.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
// Names guessed.
struct Btl_KeySource9FEC0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};
struct Btl_MoveRec9FEC0 {
    u8 m_0;
    u8 unk_1[7];
    u32 m_8;
    u8 unk_C[2];
    u8 m_e;
    u8 unk_F[9];
};
struct Btl_MoveView9FEC0 {
    u8 unk_0[0x20];
    Unk_DllBattle_000960E0_Child *m_20;
    u8 m_24;
    u8 unk_25[0xAF];
    u8 m_d4;
    u8 m_d5;
    u8 unk_D6[2];
    gfl::grp::RenderTargetController *m_d8;
    u8 unk_DC[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_e0;
    Unk_Tiny65_E *m_e4;
    u8 m_e8;
    u8 m_e9;
    u8 m_ea;
};
#endif
