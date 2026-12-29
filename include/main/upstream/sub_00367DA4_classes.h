#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00367DA4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00367DA4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00367DA4.cpp; names are guesses
#include "main/upstream/sub_00367DA4.h"

struct Unk_Manager {
    u32 unk_0;
    void* m_heap;
};

struct Unk_Process {
    u8 pad_0[0x10];
    u32 m_module;
    u8 pad_14[8];
    Unk_Manager* m_manager;
};


#endif
