#ifndef DLLFIELD_UNK_DLLFIELD_61D28_ARG1_H
#define DLLFIELD_UNK_DLLFIELD_61D28_ARG1_H
#include "types.h"
// the request DllField 00061D28 takes as its second argument: the word at 4 holds the kind (its low byte is used)
struct Unk_DllField_61D28_Arg1 {
    u8 m_unk00[4];
    s32 m_4;
};
#endif
