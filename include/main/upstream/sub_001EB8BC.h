#ifndef INCLUDE_MAIN_UPSTREAM_SUB_001EB8BC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_001EB8BC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001EB8BC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_001EB8BC__0x001EB8BC.cpp
#include "main/upstream/Unk_RecordInfo.h"
#include "types.h"
// Loads the pictures of a list one after the other. The classes, their fields and all names are guesses.
typedef Unk_RecordInfo Unk_Info;
struct Unk_main_Work { Unk_Info* info; u8 pad_4[0xA]; s8 kind; u8 pad_F; u8 param[4]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_main_List {
    u8 At(u32 i) const {
        if (i >= 0x20) {
            sub_0014EA9C(0, 0, 0);
            return waiting[0];
        }
        return waiting[i];
    }
    u32 unk_0;
    Unk_main_Work* work;
    u32 unk_8;
    u32 owner;
    u8 pad_10[0x101C80];
    u8 waiting[0x20];
    u32 state;
    u32 at;
    u8 pad_101CB8[2];
    u8 failed;
};

#endif
