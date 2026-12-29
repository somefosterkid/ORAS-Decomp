#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00367E08_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00367E08_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00367E08.cpp; names are guesses
#include "types.h"
#include "main/upstream/sub_00367DA4_classes.h"

extern "C" void* sub_001235A8(u32 size, void* heap);
class t_0019BFD8 {
public:
    t_0019BFD8();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return sub_001235A8(size, heap); }
    u8 pad_0[0x10]; u32 m_module; u8 pad_14[8]; Unk_Manager* m_manager; u8 pad_20[0x70];
};

struct Unk_Self_sub_00367E08 { u8 pad_0[0x14]; Unk_Manager* manager; u8 pad_18[4]; u32 unk_1C; };

struct Unk_Setup_sub_00367E08 { Unk_Self_sub_00367E08* owner; u32 unk_4; u32 b; u32 a; };


#endif
