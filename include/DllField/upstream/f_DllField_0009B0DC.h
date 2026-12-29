#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0009B0DC_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0009B0DC_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0009B0DC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_0009B0DC__DllField_0x0009B0DC.cpp
// The same shape as DllField:0x0009AA80 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_WalkList;

struct Unk_DllField_Walker_f_DllField_0009B0DC {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_DllField_WalkWork_f_DllField_0009B0DC {
    Unk_DllField_Walker_f_DllField_0009B0DC* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_DllField_Walker_f_DllField_0009B0DC* m_character;
    u32 unk_4;
    u32 unk_8;
    u32 m_area[8];
};

struct Unk_DllField_TwoFlags_f_DllField_0009B0DC {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_DllField_ShowMode_f_DllField_0009B0DC {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0xB];
    f32 unk_138;
    bool unk_13C;
    u8 unk_13D;
};

struct Unk_DllField_MenuParam_f_DllField_0009B0DC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};

class Unk_DllField_MenuPage_f_DllField_0009B0DC {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(u32 a1);
};

struct Unk_DllField_MenuOwner_f_DllField_0009B0DC {
    u8 pad_0[0x1C];
    u32 unk_1C;
    Unk_DllField_MenuPage_f_DllField_0009B0DC* unk_20;
    u8 pad_24[4];
    Unk_DllField_MenuParam_f_DllField_0009B0DC* unk_28;
    u32 unk_2C;
    u8 pad_30[0x30];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_DllField_ResultParam_f_DllField_0009B0DC {
    u8 pad_0[6];
    s8 unk_6;
    u8 unk_7;
};

struct Unk_DllField_ResultWork_f_DllField_0009B0DC {
    u32 unk_0;
    Unk_DllField_ResultParam_f_DllField_0009B0DC* unk_4;
    u32 unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_DllField_ResultScript_f_DllField_0009B0DC {
    u8 pad_0[0x90];
    void* unk_90;
};

#endif
