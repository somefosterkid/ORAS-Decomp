// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_004C6588_ARG0_H
#define INCLUDE_UNK_SUB_004C6588_ARG0_H

#include "types.h"
#include "main/Unk_sub_004C6588_Arg0_10.h"

struct Unk_sub_004C6588_Arg0 {
    u8 pad_0[16];
    Unk_sub_004C6588_Arg0_10 *m_10;
    u8 pad_14[0xc];
    void *m_20[4];  // +0x20: per-row parts (DllPokeList 8C88/8A40 test each; the list view +0x2c)
};

#endif
