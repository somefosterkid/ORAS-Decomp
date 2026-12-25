// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_0048AE20_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0048AE20_ARG0_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

class Unk_main_vtable_005DF63C;

struct Unk_sub_main_0048AE20_Arg0 {
    u8 pad_0[4];
    s8 m_4[4];
    Unk_main_vtable_005DF63C *m_8[0x20];
    nn::nex::RecursiveMutex m_88;
};

#endif
