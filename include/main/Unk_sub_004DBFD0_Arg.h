#ifndef INCLUDE_MAIN_UNK_SUB_004DBFD0_ARG_H
#define INCLUDE_MAIN_UNK_SUB_004DBFD0_ARG_H
#include "types.h"
#include "Vec3.h"
// argument of code.bin 0x004DBFD0; only the position at +0x28 is known
struct Unk_sub_004DBFD0_Arg {
    u8 unk_0[0x28];
    Vec3 m_28;
};
#endif
