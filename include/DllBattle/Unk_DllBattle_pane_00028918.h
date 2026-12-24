#ifndef INCLUDE_UNK_DLLBATTLE_PANE_00028918_H
#define INCLUDE_UNK_DLLBATTLE_PANE_00028918_H
#include "types.h"
struct Unk_DllBattle_translate_00028918 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_DllBattle_pane_00028918 {
    u8 unk_0[0x28];
    Unk_DllBattle_translate_00028918 m_28;  // +0x28: position
    u8 unk_34[0x83];
    u8 m_b7;  // +0xb7: bits 4 and 5 are cleared when the position changes
    void SetTranslate(f32 x, f32 y, f32 z) {
        m_28.x = x;
        m_28.y = y;
        m_28.z = z;
        m_b7 &= 0xCF;
    }
    void SetTranslate(const Unk_DllBattle_translate_00028918 &v) {
        f32 x = v.x;
        f32 y = v.y;
        f32 z = v.z;
        m_28.x = x;
        m_28.y = y;
        m_28.z = z;
        m_b7 &= 0xCF;
    }
};
#endif
