#ifndef INCLUDE_MAIN_UNK_PARAMS48E51C_H
#define INCLUDE_MAIN_UNK_PARAMS48E51C_H

#include "types.h"

struct Unk_DllField_struct_0009E764_34;
struct Unk_DllField_Owner_0009CED4;

// Parameter block copied by sub_main_0048E51C, filled by DllField 0x0009CED4. Names are guesses.
struct Unk_Params48E51C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 *m_14;
    s32 m_18;
    s32 m_1c;
    f32 m_20;
    Unk_DllField_struct_0009E764_34 *m_24;
    Unk_DllField_Owner_0009CED4 *m_28;
};
struct Unk_Owner48E51C {
    u8 m_00[0xC];
    Unk_Params48E51C m_0C;
    u8 m_38;
};
// 0x003C8B80: the same block at +0x10
struct Unk_Owner3C8B80 {
    u8 m_00[0x10];
    Unk_Params48E51C m_10;
};

#endif
