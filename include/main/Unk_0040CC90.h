#ifndef MAIN_UNK_0040CC90_H
#define MAIN_UNK_0040CC90_H
#include "types.h"

// g6t1172: the object sub_main_0040CC90 works on: a name source at +0x0C and a string object at +0x10.
struct Unk_0040CC90_Source;
struct Unk_0040CC90_Str {
    u32 m_00;
};
struct Unk_0040CC90 {
    u8 m_00[0xC];
    Unk_0040CC90_Source *m_0C;
    Unk_0040CC90_Str m_10;
};

#endif
