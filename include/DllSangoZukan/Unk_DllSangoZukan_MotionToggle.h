#ifndef INCLUDE_UNK_DLLSANGOZUKAN_MOTIONTOGGLE_H
#define INCLUDE_UNK_DLLSANGOZUKAN_MOTIONTOGGLE_H
#include "types.h"
#include "MemberRecords.h"
struct Unk_DllSangoZukan_TogglePane {
    u8 unk_0[0xb7];
    u8 m_b7;
};
struct Unk_DllSangoZukan_ToggleReq {
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_rec;
    s32 m_slot;
};
struct Unk_DllSangoZukan_MotionToggle {
    u8 unk_0[0x4c];
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_4c;
    u8 unk_58[0x5b8];
    u32 m_610;
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_614;
    u8 m_620;
    u8 unk_621[3];
    Unk_DllSangoZukan_TogglePane *m_624;
};
#endif
