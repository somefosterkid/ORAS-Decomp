#ifndef INCLUDE_UNK_SUB_DLLPSSFAVORITE_00000B7C_ARG0_H
#define INCLUDE_UNK_SUB_DLLPSSFAVORITE_00000B7C_ARG0_H
#include "types.h"
struct Unk_sub_DllPssFavorite_00000B7C_Arg0 {
    u8 pad_0[0x10];
    void *m_10;
    u8 pad_14[0x48];
    void *m_5c;
};
struct Unk_DllPssFavorite_Row3018 {
    s32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};
union Unk_DllPssFavorite_Value3050 {
    f32 f;
    u32 u;
};
struct Unk_DllPssFavorite_Entry3050 {
    s32 m_0;
    s32 m_4;
    Unk_DllPssFavorite_Value3050 m_8;
    s32 m_c[4];
};
extern "C" const Unk_DllPssFavorite_Row3018 data_DllPssFavorite_00003018[];
extern "C" const Unk_DllPssFavorite_Entry3050 data_DllPssFavorite_00003050[];
#endif
