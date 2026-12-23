#ifndef INCLUDE_MAIN_UNK_MAIN_00357BA4_H
#define INCLUDE_MAIN_UNK_MAIN_00357BA4_H
#include "types.h"
#include "Vec3.h"
// Layout from the accesses of sub_main_00357BA4; the names are guesses.
struct Unk_main_00357BA4_Pane {
    u8 m_pad00[0x28];
    Vec3 m_translate;
    u8 m_pad34[0xB7 - 0x34];
    u8 m_b7;
    void SetTranslateInline(const Vec3 &v) {
        m_translate.x = v.x;
        m_translate.y = v.y;
        m_translate.z = v.z;
        m_b7 &= 0xCF;
    }
};
struct Unk_main_00357BA4 {
    u8 m_pad00[0x74];
    void *m_74;
    u8 m_pad78[0x8C - 0x78];
    u32 m_8C;
};
#endif
