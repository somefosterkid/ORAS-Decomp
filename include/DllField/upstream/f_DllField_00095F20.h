#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00095F20_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00095F20_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00095F20.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_00095F20__DllField_0x00095F20.cpp
#include "Vec3.h"

// Steps of the field's map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

struct Unk_DllField_Set48_f_DllField_00095F20 {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_DllField_Part24_f_DllField_00095F20 {
    u8 pad_0[0x5C];
    u8 unk_5C;
    u8 pad_5D[0x17F];
    bool unk_1DC;
};

struct Unk_DllField_From14_f_DllField_00095F20 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_Loader_f_DllField_00095F20 {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x14];
    Unk_DllField_From14_f_DllField_00095F20* unk_1C;
    Unk_DllField_Set48_f_DllField_00095F20* unk_20;
    Unk_DllField_Part24_f_DllField_00095F20* unk_24;
    void* unk_28;
    u32 unk_2C;
    u8 unk_30;
};

struct Unk_DllField_Message_f_DllField_00095F20 {
    u8 pad_0[0x20];
    u8 unk_20[0x58];
    void* unk_78;
    u8 pad_7C[0x34];
    u8 unk_B0;
    u8 pad_B1[3];
    u16 unk_B4;
    u8 pad_B6[9];
    u8 unk_BF;
};

struct Unk_DllField_PlayerGrid_f_DllField_00095F20 {
    u8 pad_0[0x6BF];
    u8 unk_6BF;
    u8 pad_6C0[0x101];
    u8 unk_7C1;
    u8 unk_7C2;
    u8 unk_7C3;
    Vec3 unk_7C4;
};

struct Unk_DllField_PositionRail_f_DllField_00095F20 {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[8];
    u32 unk_10;
    u32 unk_14;
    f32 unk_18;
    f32 unk_1C;
};

struct Unk_DllField_MapPlace_f_DllField_00095F20 {
    u8 pad_0[0xC];
    s32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
};

struct Unk_DllField_RailPlace_f_DllField_00095F20 {
    u8 unk_0[0x14];
};

struct Unk_DllField_MapOwner_f_DllField_00095F20 {
    u8 pad_0[0xAC];
    struct {
        u8 pad_0[0x7C];
        void* unk_7C;
    } *unk_AC;
};

struct Unk_DllField_AnimationState_f_DllField_00095F20 {
    u8 pad_0[0x1E0];
    bool unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 m_state;
        u16 m_both;
    };
    u16 unk_23E;

    void Set(u32 change, u16 count) {
        if (m_state != 7) {
            unk_23E = count;
            m_both = (m_both & ~0xFF00) | (change << 8);
        }
    }
    void Restart() { Set(1, 0); }
};

struct Unk_DllField_WaitWork_f_DllField_00095F20 {
    u8 unk_0[0x1E];
    s8 unk_1E;
};

struct Unk_DllField_WaitStep_f_DllField_00095F20 {
    void* m_character;
    u8 pad_4[0xC];
    Unk_DllField_WaitWork_f_DllField_00095F20 unk_10;
};

struct Unk_DllField_Args_f_DllField_00095F20 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_ArgLevel_f_DllField_00095F20 {
    u8 pad_0[0x48];
    struct {
        u8 pad_0[0x108];
        void* unk_108;
    } *unk_48;
};

struct Unk_DllField_ArgContext_f_DllField_00095F20 {
    u8 pad_0[0xC];
    Unk_DllField_ArgLevel_f_DllField_00095F20* unk_C;
    u8 pad_10[0xC];
    void** unk_1C;
};

struct Unk_DllField_WalkPlace_f_DllField_00095F20 {
    u16 unk_0;
    u8 pad_2[2];
    f32 unk_4[10];
};

struct Unk_DllField_Walk_f_DllField_00095F20 {
    void* unk_0;
    void* unk_4;
    Unk_DllField_WalkPlace_f_DllField_00095F20 unk_8;
    bool unk_34;
};

struct Unk_DllField_RailCopy_f_DllField_00095F20 {
    u8 pad_0[0x10];
    Vec3 unk_10;
    u8 pad_1C[0x1C];
};

struct Unk_DllField_QuestRow_f_DllField_00095F20 {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_DllField_Save_f_DllField_00095F20 {
    u8* unk_0;
};

struct Unk_DllField_PostItem_f_DllField_00095F20 {
    u8 pad_0[4];
    Unk_Heap* unk_4;
    Unk_DllField_Save_f_DllField_00095F20* unk_8;
    void* unk_C;
    void* unk_10;
};

#endif
