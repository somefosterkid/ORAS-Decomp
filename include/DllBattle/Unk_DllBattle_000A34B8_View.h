#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000A34B8_VIEW_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000A34B8_VIEW_H
#include "types.h"
#include "Unk_Tiny65.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "gfl/grp/RenderTargetController.h"

struct Unk_DllBattle_000A34B8_Chain {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual Unk_DllBattle_000A34B8_Chain *v_34();
};

struct Unk_DllBattle_000A34B8_Panel {
    u8 m_0;
    u8 pad_1[7];
    u32 m_8;
    u8 pad_C[2];
    u8 m_E;
};

struct Unk_DllBattle_000A34B8_Entry {
    u8 m_0;
    u8 pad_1[0x43];
};

struct Unk_DllBattle_000A34B8_View {
    u8 pad_0[0x20];
    Unk_DllBattle_000A34B8_Chain *m_20;
    u8 pad_24[0xF0];
    u8 m_114;
    u8 m_115;
    u8 pad_116[2];
    gfl::grp::RenderTargetController *m_118;
    u8 pad_11C[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_120;
    Unk_Tiny65_E *m_124;
    u8 pad_128[6];
    u8 m_12E;
    u8 pad_12F[5];
    Unk_DllBattle_000A34B8_Entry m_134[6];
};

#endif
