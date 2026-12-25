#ifndef INCLUDE_UNK_DLLBAG_SCENE2B48_H
#define INCLUDE_UNK_DLLBAG_SCENE2B48_H

#include "types.h"
#include "DllBag/DllBagLists.h"
#include "main/Unk_sub_003B7B64_Arg0.h"

// module DllBag; the objects of DllBag:00002B48 (offsets from its accesses)
class DllBagPouch;      // code.bin object at DllBagScene2B48Ctx +0x58
class DllBagEffect;     // code.bin object at DllBagScene2B48Ctx +0x130 (first argument of 00484C6C)

// the six pocket ids of the sorting kinds 18..23 (8 bytes, word aligned in .constdata)
__align(4) struct DllBagScene2B48Kinds {
    u8 m_0[8];
};

struct DllBagScene2B48Consts {
    u32 m_0;
    DllBagScene2B48Kinds m_4;
};

enum DllBagScene2B48State {
    kDllBagScene2B48State_15 = 15,
    kDllBagScene2B48State_16 = 16
};

struct DllBagScene2B48Ctx {
    DllBagListHost *m_0;
    u8 unk_4[0xc];
    void *m_10;
    u8 unk_14[0x18];
    u8 m_2c;
    u8 unk_2D[0xd];
    u8 m_3a;
    u8 unk_3B[0x11];
    u16 m_4c;
    u8 unk_4E[0xa];
    DllBagPouch *m_58;
    u8 unk_5C[2];
    s8 m_5e;
    u8 unk_5F[0x5d];
    u32 m_bc;
    u32 m_c0;
    u16 m_c4;
    u16 m_c6;
    u16 m_c8[6];
    s32 m_d4;
    u8 unk_D8[0x38];
    s32 m_110;
    u8 unk_114[0x14];
    s32 m_128;
    u8 unk_12C[4];
    DllBagEffect *m_130;
};

struct DllBagScene2B48Args {
    u8 m_0;
    u8 unk_1;
    u16 m_2;
};

// the part of the scene that starts at +0x8
struct DllBagScene2B48Env {
    DllBagScene2B48Args *m_0;
    u8 unk_4[4];
    void *m_8;
    u8 unk_C[8];
    void *m_14;
};

struct DllBagScene2B48Self {
    u8 unk_0[8];
    DllBagScene2B48Env m_8;
    u8 unk_20[0x24];
    s32 m_44;
    u8 unk_48[0x10];
    DllBagScene2B48Ctx *m_58;
    s32 m_5c;
    void *m_60;
};

#endif
