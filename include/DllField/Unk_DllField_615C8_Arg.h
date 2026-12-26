#ifndef DLLFIELD_UNK_DLLFIELD_615C8_ARG_H
#define DLLFIELD_UNK_DLLFIELD_615C8_ARG_H
#include "types.h"
// the request DllField 000615C8 takes as its second argument: words at 4 and 8, a float at 0xC
struct Unk_DllField_615C8_Arg {
    u8 m_unk00[4];
    s32 m_4;
    s32 m_8;
    f32 m_c;
};
#endif
