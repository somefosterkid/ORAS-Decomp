#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDFAMILIES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDFAMILIES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFamilies.cpp: the declarations of that file; names are guesses
#include "types.h"

// Short functions that the map code has two or three times. Every name is a guess: only the offsets and the calls
// are the game's.

struct Unk_WalkList;

struct Unk_DllField_Walker_FieldFamilies {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_DllField_WalkWork {
    Unk_DllField_Walker_FieldFamilies* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_DllField_Walker_FieldFamilies* m_character;
    u32 unk_4;
    u32 unk_8;
    u32 m_area[8];
};

struct Unk_DllField_TwoFlags {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_DllField_ShowMode {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0xB];
    f32 unk_138;
    bool unk_13C;
    u8 unk_13D;
};

struct Unk_DllField_MenuParam {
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

class Unk_DllField_MenuPage {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(u32 a1);
};

struct Unk_DllField_MenuOwner {
    u8 pad_0[0x1C];
    u32 unk_1C;
    Unk_DllField_MenuPage* unk_20;
    u8 pad_24[4];
    Unk_DllField_MenuParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x30];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_DllField_ResultParam {
    u8 pad_0[6];
    s8 unk_6;
    u8 unk_7;
};

struct Unk_DllField_ResultWork {
    u32 unk_0;
    Unk_DllField_ResultParam* unk_4;
    u32 unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_DllField_ResultScript {
    u8 pad_0[0x90];
    void* unk_90;
};

#endif
