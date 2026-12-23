#ifndef DLLBOX_UNK_DLLBOX_0001AE84_H
#define DLLBOX_UNK_DLLBOX_0001AE84_H
#include "types.h"
#include "Vec3.h"
// Object of DllBox:0x0001AE84: two panes moved by an 8-step animation. Same layout as Unk_000193B0
// (DllBox/Unk_000193B0.h), with each slot's step and position typed as Vec3. Names unknown.
struct Unk_DllBox_0001AE84_Slot {
    u32 m_0;
    Vec3 m_4;
    Vec3 m_10;
};
struct Unk_DllBox_0001AE84 {
    u32 m_0;
    s32 m_4;
    u8 m_8[0x414];
    Unk_DllBox_0001AE84_Slot m_41c[2];
    u16 m_454;
    u16 m_456;
};
// pane id tables for 8, 16, 24 and 32 entries; [0] is indexed for the start pane, [1] for the end pane
struct Unk_DllBox_00020650_Tables {
    u32 m_0[8];
    u32 m_20[16];
    u32 m_60[24];
    u32 m_c0[32];
};
extern const Unk_DllBox_00020650_Tables data_DllBox_00020650[2];
#endif
