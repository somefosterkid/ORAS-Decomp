#ifndef INCLUDE_MAIN_UNK_MAIN_0035FA34_H
#define INCLUDE_MAIN_UNK_MAIN_0035FA34_H

#include "types.h"

struct Unk_main_0035FA34Obj {
    u8 m_unk0[0x34];
    u32 m_34;
};

extern "C" void sub_main_0035FA34(const Unk_main_0035FA34Obj *o, u32 p2, u8 *outA, u8 *outB, u8 *outC);

#endif
