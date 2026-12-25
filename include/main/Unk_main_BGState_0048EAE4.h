#ifndef INCLUDE_MAIN_UNK_MAIN_BGSTATE_0048EAE4_H
#define INCLUDE_MAIN_UNK_MAIN_BGSTATE_0048EAE4_H
#include "types.h"
#include "DllBackGround/BackGroundView.h"
// the object code.bin 0x0048EAE4 starts from a BGStartParam: only the offsets and widths are the game's
struct Unk_main_BGState_0048EAE4 {
    u32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_10;
    u8 m_11;
    u8 unk_12[6];
    u8 m_18;
    u8 unk_19[7];
    u8 m_20;
    u8 unk_21[0xb];
    void *m_2c;
    void *m_30;
    void *m_34;
    u32 m_38;
    const Vec3 *m_3c;
    void *m_40;
    u32 m_44;
    u32 m_48;
    f32 (*m_4c)();
    BackGround *m_50;
    u8 m_54;

    void Set10(u8 v) { if (m_10 != v) m_10 = v; }
};
#endif
