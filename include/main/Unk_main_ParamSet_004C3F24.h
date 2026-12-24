// the parameter setter at code.bin 0x004C3F24; the class and member names are guesses
#ifndef MAIN_UNK_MAIN_PARAMSET_004C3F24_H
#define MAIN_UNK_MAIN_PARAMSET_004C3F24_H
#include "types.h"
#include "MathTypes.h"
struct Unk_main_ParamDesc_004C3F24 {
    u8 m_0[0x14];
    s32 m_14;                    // +0x14: which value is set (0..3)
};
struct Unk_main_ParamRef_004C3F24 {
    Unk_main_ParamDesc_004C3F24 *m_0;
};
// the new value: a colour or vector, or one word
union Unk_main_ParamValue_004C3F24 {
    f32 m_f[4];
    u32 m_word;
};
struct Unk_main_ParamSet_004C3F24 {
    u8 m_0[0xb8];
    Vec4 m_b8;                   // +0xB8
    Vec4 m_c8;                   // +0xC8
    Vec3 m_d8;                   // +0xD8: a direction, kept normalized
    u32 m_e4;                    // +0xE4
};
#endif
