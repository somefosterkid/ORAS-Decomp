#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_0000984C_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_0000984C_H
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

class Unk_DllBoxSink;
struct Unk_FSPart;

struct Unk_DllBox_0000984C_App : Unk_DllBoxUiCtx {
    u8 pad_08[0x2c];
    void *m_34;
};

struct Unk_DllBox_0000984C_Ctx {
    Unk_DllBox_0000984C_App *m_0;
    void *m_4;
    u8 m_8[0x4fc];
    u8 m_504[0x18];
    void *m_51c;
    Unk_DllBoxSink *m_520;
    u8 pad_524[0x34];
    u32 m_558;
};

struct Unk_DllBox_0000984C_Param {
    u8 pad_00[0x14];
    Unk_FSPart *m_14;
    u8 pad_18[0xc];
    s32 m_24;
};

struct Unk_DllBox_0000984C_Info {
    Unk_DllBox_0000984C_Param *m_0;
    u8 pad_04[0x14];
    s32 m_18;
    u8 pad_1c[2];
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[6];
    u32 m_28[3];
    s32 m_34;
};

struct Unk_DllBox_0000984C_Self {
    u8 pad_00[4];
    Unk_DllBox_0000984C_Info m_4;
    u8 pad_3c[0x14];
    Unk_DllBox_0000984C_Ctx *m_50;
    u32 m_54;
    void *m_58;
};

struct Unk_DllBox_0000984C_Msg {
    s32 m_0;
    s32 m_4;
};
#endif
