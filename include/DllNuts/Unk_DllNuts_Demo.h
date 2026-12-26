// g6t5106: the objects of the message steps at 11C0/4B10 and 7CC4; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_DEMO_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_DEMO_H

#include "types.h"
#include "Unk_main_LytUtil.h"

struct Unk_main_LytHolder;
struct Unk_DllField_MsgFont_00054308;
struct Unk_DllNuts_Text44;
struct Unk_sub_00347790_Arg0;
struct Unk_sub_004C5EC0_Arg0;

struct Unk_DllNuts_DemoClock {
    s32 m_0;                                // state
    s32 m_4;                                // frames
};

struct Unk_DllNuts_DemoText {
    Unk_DllNuts_Text44 *m_0;
    Unk_DllField_MsgFont_00054308 *m_4;
};

struct Unk_DllNuts_DemoCtx {
    u8 unk_0[0x44];
    Unk_DllNuts_DemoText m_44;
    Unk_DllNuts_DemoClock *m_4c;
};

struct Unk_DllNuts_Demo4B10 {
    u32 m_0;
    app::util::LytUtil m_lyt;                 // +0x4
    Unk_main_LytHolder *m_c;                // +0xc
    u8 unk_10[4];
    Unk_DllNuts_DemoCtx *m_14;
    u8 unk_18[4];
    s8 m_1c;
    u8 unk_1d[3];
    Unk_sub_00347790_Arg0 *m_20;
    Unk_sub_004C5EC0_Arg0 *m_24;
    s32 m_28;
    u32 m_2c;
};

struct Unk_DllNuts_Demo7CC4 {
    u32 m_0;
    app::util::LytUtil m_lyt;                 // +0x4
    Unk_main_LytHolder *m_c;                // +0xc
    u8 unk_10[8];
    Unk_DllNuts_DemoCtx *m_18;
    u8 m_1c;
    u8 unk_1d[3];
    s32 m_20;

    Unk_DllNuts_DemoCtx *Get18() const { return m_18; }
};

#endif
