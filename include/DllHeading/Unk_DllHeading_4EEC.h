#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_4EEC_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_4EEC_H
#include "types.h"
#include "Vec3.h"
#include "gfl/grp/RenderTargetController.h"

namespace gfl { namespace grp { class RenderTargetController; } }

struct Unk_DllHeading_4EEC_Item {
    u32 m_0;
    u8 unk_4[0x1C];
    Vec3 m_20;
    u8 unk_2C[0x10];
};

struct Unk_DllHeading_4EEC_Table {
    u8 unk_0[0x24];
    Unk_DllHeading_4EEC_Item m_24[19];
    u8 unk_498[0x38];
    s32 m_4d0[3];
    s32 m_4dc[3];
};

struct Unk_DllHeading_4EEC_Res {
    u8 unk_0[0x44];
    u32 m_44;
};

struct Unk_DllHeading_4EEC_Slot {
    u8 m_0;
    u8 m_1;
    u8 unk_2[0xE];
};

struct Unk_DllHeading_4EEC_Panel {
    u8 unk_0[4];
    u32 m_4;
    u32 m_8;
    Unk_DllHeading_4EEC_Res *m_c;
    gfl::grp::RenderTargetController *m_10;
    u8 unk_14[0x74];
    Unk_DllHeading_4EEC_Slot m_88[3];
};

struct Unk_DllHeading_4EEC_Self {
    u8 unk_0[0xA4];
    Unk_DllHeading_4EEC_Table *m_a4;
    Unk_DllHeading_4EEC_Panel *m_a8;
};

struct Unk_DllHeading_4EEC_Entry {
    s32 m_0;
    s32 m_4;
    u8 m_8;
};

#endif
