#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CE5CC_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CE5CC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000CE5CC.cpp; names are guesses
#include "types.h"

class Unk_Source {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual u32 vf6();
};

struct Unk_Holder_f_DllField_000CE5CC { u8 pad_0[0x198]; Unk_Source* unk_198; };

struct Unk_Level_f_DllField_000CE5CC { u8 pad_0[0x1C]; Unk_Holder_f_DllField_000CE5CC* unk_1C; };

struct Unk_Game_f_DllField_000CE5CC { u8 pad_0[0x60]; Unk_Level_f_DllField_000CE5CC* unk_60; };

struct Unk_View_f_DllField_000CE5CC { u8 pad_0[0xE0]; u32 unk_E0; };

struct Unk_Page_f_DllField_000CE5CC {
    u8 pad_0[0x1C]; Unk_Game_f_DllField_000CE5CC* unk_1C; u8 pad_20[0x28]; Unk_View_f_DllField_000CE5CC* unk_48; u8 pad_4C[0x28];
    void* unk_74; u8 pad_78[0x24]; u8 unk_9C; u8 pad_9D[3]; u32 unk_A0; u8 pad_A4[0xC];
    u32 unk_B0; u32 unk_B4; u32 unk_B8;
};


#endif
