#ifndef DLLTITLE_UNK_DLLTITLE_STRUCT_0001365C_H
#define DLLTITLE_UNK_DLLTITLE_STRUCT_0001365C_H
#include "types.h"
// Read from DllTitle:0x0001365C: three layers, drawn when their flag is set. All names are guesses.
struct Unk_DllTitle_Elem_0001365C {
    u8 m_0[0x100];
    s32 m_100;
};
struct Unk_DllTitle_struct_0001365C {
    u8 m_0[0x10];
    s32 m_10[3];
    u8 m_1c[0x18];
    Unk_DllTitle_Elem_0001365C m_34[3];
};
#endif
