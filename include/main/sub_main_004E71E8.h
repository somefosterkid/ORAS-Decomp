#ifndef INCLUDE_MAIN_SUB_MAIN_004E71E8_H
#define INCLUDE_MAIN_SUB_MAIN_004E71E8_H

#include "types.h"

// only the flag word at +0x50 is known
struct Unk_004E71E8 {
    u8 unk_0[0x50];
    u32 m_50;
};

extern "C" bool sub_main_004E71E8(const Unk_004E71E8 *obj);

#endif
