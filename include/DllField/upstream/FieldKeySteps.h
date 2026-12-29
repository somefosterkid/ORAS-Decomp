#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeySteps.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Pages that wait for a key, and the steps that open their panes. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Text16_FieldKeySteps {
    u32 unk_0[4];
};

class Unk_DllField_Named_FieldKeySteps {
public:
    virtual Unk_DllField_Text16_FieldKeySteps vf00();
};

class Unk_DllField_Sight18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};

struct Unk_DllField_InfoMap_FieldKeySteps {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x190];
    Unk_DllField_Sight18* unk_194;
    Unk_DllField_Sight18* unk_198;
    Unk_DllField_Named_FieldKeySteps* unk_19C;
};

struct Unk_DllField_InfoHold_FieldKeySteps {
    u8 pad_0[0x1C];
    Unk_DllField_InfoMap_FieldKeySteps* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_DllField_InfoBase_FieldKeySteps {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold_FieldKeySteps* unk_60;
};

struct Unk_DllField_Sight_FieldKeySteps {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_DllField_Mode_FieldKeySteps {
    u8 pad_0[8];
    u32 unk_8;
};

struct Unk_DllField_CardOwner_FieldKeySteps {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_CardRow_FieldKeySteps {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_TitleCard_FieldKeySteps {
    u8 pad_0[4];
    Unk_DllField_CardOwner_FieldKeySteps* unk_4;
    u8 pad_8[0x90];
    void* unk_98;
    u8 pad_9C[0x8E];
    u16 unk_12A;
    u8 unk_12C;
};

struct Unk_DllField_CardPart {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_DllField_KeyPage_FieldKeySteps {
    u8 pad_0[0x1C];
    Unk_DllField_InfoBase_FieldKeySteps* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_Sight_FieldKeySteps* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    bool unk_9D;
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
    u8 pad_CD[0x33];
    Unk_DllField_Mode_FieldKeySteps* unk_100;
};

#endif
