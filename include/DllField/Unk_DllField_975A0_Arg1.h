#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_975A0_ARG1_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_975A0_ARG1_H

#include "types.h"

// argument 1 of DllField:0x000975A0: a word at +4 (its low half is the id) and a word at +8 (a flag)
struct Unk_DllField_975A0_Arg1 {
    u8 unk_00[4];
    s32 m_4;
    s32 m_8;
};

#endif
