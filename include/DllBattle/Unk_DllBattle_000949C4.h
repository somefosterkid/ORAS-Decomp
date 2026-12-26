#ifndef DLLBATTLE_UNK_DLLBATTLE_000949C4_H
#define DLLBATTLE_UNK_DLLBATTLE_000949C4_H
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "gfl/grp/RenderTargetController.h"
#include "DllBattle/Sheet0034CE9C.h"
// Layout from the offsets sub_DllBattle_000949C4 touches. Names guessed.
struct Unk_DllBattle_000949C4_Rec {
    union {
        f32 f_0;
        struct {
            u8 m_0;
            u8 m_1;
            u8 m_2;
            u8 m_3;
        } flags;
    };
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1c;
    u32 f_20;
    u8 m_24;
};
struct Unk_DllBattle_000949C4_TexInfo {
    u32 m_0[4];
};
struct Unk_DllBattle_000949C4_Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual u32 v2C();
};
struct Unk_DllBattle_000949C4 {
    u8 unk_0[4];
    app::util::LytUtil m_4;
    u8 unk_C[0x1c - 0xc];
    void *m_1c;
    Unk_DllBattle_000949C4_Obj *m_20;
    u8 unk_24[0x34 - 0x24];
    u32 m_34;
    u8 unk_38[0xd4 - 0x38];
    Unk_DllBattle_000949C4_Rec m_d4;
    u8 unk_fc[0x110 - 0xfc];
    gfl::grp::RenderTargetController *m_110;
    u8 unk_114[4];
    Unk_main_Sheet0034CE9C *m_118;
};
#endif
