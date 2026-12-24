#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_THIS_00001944_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_THIS_00001944_H

#include "types.h"

// names are guesses from the role: only the offsets are the game's
struct Unk_DllPuzzle_Heap_00001944 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};

struct Unk_DllPuzzle_Entry_00001944 {
    u8 unk_0[0x4];
    u16 m_4;
};

struct Unk_DllPuzzle_Data_00001944 {
    u8 unk_0[0x120];
    Unk_DllPuzzle_Entry_00001944 m_120;
};

struct Unk_DllPuzzle_Source_00001944 {
    u8 unk_0[0x1c];
    Unk_DllPuzzle_Data_00001944 *m_1c;
    u8 unk_20[0x8];
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
};

struct Unk_DllPuzzle_Args_00001944 {
    Unk_DllPuzzle_Heap_00001944 *m_0;
    u8 unk_4[0x4];
    s32 m_8;
    s32 m_c;
    u8 unk_10[0x4];
    Unk_DllPuzzle_Source_00001944 *m_14;
    s32 m_18;
    u8 unk_1c[0x14];
    s32 m_30;
    s32 m_34;
};

struct Unk_DllPuzzle_Pair_00001944 {
    s32 m_0;
    s32 m_4;
    void Set(s32 a, s32 b) {
        m_0 = a;
        m_4 = b;
    }
};

// the set-up record handed to the background object
struct Unk_DllPuzzle_Setup_00001944 {
    Unk_DllPuzzle_Setup_00001944() {
        m_8 = 0;
        m_2c.Set(0, 1);
        m_34 = 0;
        m_38 = 0;
        m_3c = 0;
        m_60 = 0x10000;
    }
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    Unk_DllPuzzle_Pair_00001944 m_1c;
    s32 m_24;
    s32 m_28;
    Unk_DllPuzzle_Pair_00001944 m_2c;
    u8 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    Unk_DllPuzzle_Pair_00001944 m_48;
    Unk_DllPuzzle_Pair_00001944 m_50;
    s32 m_58;
    u8 m_5c;
    u8 m_5d;
    s32 m_60;
    s32 m_64;
};

struct Unk_DllPuzzle_Child_00001944 {
    u8 unk_0[0x1c];
    u8 m_1c;
};

struct Unk_DllPuzzle_Back_00001944 {
    u8 unk_0[0xe8];
    Unk_DllPuzzle_Child_00001944 *m_e8;
};

struct Unk_DllPuzzle_this_00001944 {
    u8 unk_0[0x8];
    Unk_DllPuzzle_Args_00001944 *m_8;
    u8 unk_c[0x4];
    Unk_DllPuzzle_Back_00001944 *m_10;
    u8 unk_14;
    u8 m_15;
    u8 unk_16[0x14];
    u16 m_2a;
};

#endif
