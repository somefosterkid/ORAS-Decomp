#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL9854C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL9854C_H
#include "types.h"
#include "Unk_Tiny65.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "gfl/grp/RenderTargetController.h"

struct Unk_DllBattle_Input9854C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual u32 v34();
};

struct Unk_DllBattle_Panel9854C {
    u32 m_00;
    u32 m_04[6];
    void *m_1c;
    Unk_DllBattle_Input9854C *m_20;
    u8 m_24;
    u8 m_25[0x0B];
    u32 m_30;
    u8 m_34[0xA9];
    u8 m_dd;
    u8 m_de[2];
    gfl::grp::RenderTargetController *m_e0;
    u32 m_e4;
    Unk_DllBattle_vtable_000E5BC8_Poly *m_e8;
    Unk_Tiny65_E *m_ec;
    u8 m_f0;
    u8 m_f1;
    u8 m_f2;
    u8 m_f3;
    void **m_f4;
    u16 m_f8;
    s8 m_fa;
    s8 m_fb;
    void *m_fc;
};

struct Unk_DllBattle_Entry000DAE6C {
    u8 m_0;
    u8 m_1[7];
    u32 m_8;
    u8 m_c[2];
    u8 m_e;
    u8 m_f[2];
    u8 m_11;
    u8 m_12[6];
};

struct Unk_DllBattle_Entry000DAF5C {
    u8 m_0;
    u8 m_1[0x1B];
    u32 m_1c;
};

struct Unk_DllBattle_Data00104AC8 {
    u32 m_0[4];
    u32 m_10;
};

struct Unk_DllBattle_Text9854C {
    u32 m_0[6];
};

#endif
