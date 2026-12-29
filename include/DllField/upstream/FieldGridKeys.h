#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDKEYS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDKEYS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGridKeys.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Grid keys, load rows and page steps. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Script;
class Unk_Heap;
struct Unk_DllField_Info {
    u8 pad_0[0x14];
    s8 unk_14;
    s8 unk_15;
};

struct Unk_DllField_InfoMap {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x1E0];
    Unk_DllField_Info* unk_1E4;
};

struct Unk_DllField_InfoHold_FieldGridKeys {
    u8 pad_0[0x1C];
    Unk_DllField_InfoMap* unk_1C;
};

struct Unk_DllField_InfoBase_FieldGridKeys {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold_FieldGridKeys* unk_60;
};

struct Unk_DllField_Person_FieldGridKeys {
    u8 pad_0[0x9];
    u8 unk_9;
};

struct Unk_DllField_Shown {
    u8 pad_0[0x20];
    bool unk_20;
};

struct Unk_DllField_Spawner {
    Unk_DllField_Person_FieldGridKeys* unk_0;
    Unk_DllField_InfoBase_FieldGridKeys* unk_4;
    u8 pad_8[0x4];
    Unk_Heap* unk_C;
    u8 pad_10[0x4];
    bool unk_14;
};

struct Unk_DllField_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_DllField_KeyPage_FieldGridKeys {
    u8 pad_0[0x1C];
    Unk_DllField_InfoBase_FieldGridKeys* unk_1C;
    u8 pad_20[0x18];
    Unk_Heap* unk_38;
    u8 pad_3C[0xC];
    Unk_DllField_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    void* unk_78;
    u8 pad_7C[0x4];
    u8 unk_80;
    u8 pad_81[0x1];
    u8 unk_82;
    u8 unk_83;
    u8 pad_84[0x18];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x5];
    s8 unk_C1;
    u8 unk_C2;
    u8 pad_C3[0xD];
    u32 unk_D0;
    u8 pad_D4[0x3C];
    void* unk_110;
};

struct Unk_DllField_Grid_FieldGridKeys {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    u32 unk_10;
    u8 pad_14[0x14];
    u32 unk_28;
    u8 pad_2C[0x3882];
    u8 unk_38AE[10];
    u8 unk_38B8[10];
    u8 pad_38C2[0x14];
    u8 unk_38D6[10];
    u8 pad_38E0[0x3C];
    u8 unk_391C;
};

struct Unk_DllField_GridKey {
    u8 pad_0[0x26];
    u16 unk_26;
    u8 pad_28[0x6];
    u16 unk_2E;
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
};

struct Unk_DllField_LoadRow {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u8 pad_C[0x4];
    s32 unk_10;
};

struct Unk_DllField_Hold14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_Hold0 {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_Loads {
    u8 pad_0[0x4];
    Unk_DllField_Hold0* unk_4;
    Unk_DllField_Hold14* unk_8;
    Unk_DllField_LoadRow unk_C[7];
};

struct Unk_DllField_Team_FieldGridKeys {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_ContextPart_FieldGridKeys {
    u8 pad_0[0x1C];
    Unk_DllField_Team_FieldGridKeys* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_DllField_Context_FieldGridKeys {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldGridKeys* unk_C;
};

struct Unk_DllField_Found {
    u8 pad_0[0x34];
    u32 unk_34[6];
};

struct Unk_DllField_FoundHold {
    u32 unk_0;
    Unk_DllField_Found* unk_4;
};

struct Unk_DllField_Row18_FieldGridKeys {
    u32 unk_0[2];
    u32 unk_8;
    u32 unk_C[3];
};

#endif
