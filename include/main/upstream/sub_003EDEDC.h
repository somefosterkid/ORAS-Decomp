#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003EDEDC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003EDEDC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003EDEDC.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_Heap;
class Unk_EventManager;

// the event this one starts; its constructor is reached at code.bin 0x0019C518
class t_0019C518 {
public:
    t_0019C518(Unk_Heap *heap);
    u8 pad[0x94];
};

struct Unk_3EDEDC_Sys {
    u8 pad[0xAA0];
    u32 m_AA0;
};

struct Unk_3EDEDC_Work {
    u8 pad_00[0x18];
    Unk_EventManager *m_mgr;
    u8 pad_1C[0x2C];
    u32 m_48;
};

#endif
