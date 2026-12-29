#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands3.cpp: the declarations of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_DllField_SaveCopy_ScriptCommands3 {
    u8 unk_0[0xC];
};

struct Unk_DllField_Owner90_ScriptCommands3 {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_DllField_ModelPart_ScriptCommands3 {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[8];
    u32 unk_14;
    u8 pad_18[0x18];
};

struct Unk_DllField_Model_ScriptCommands3 {
    u8 pad_0[0x1F4];
    Unk_DllField_ModelPart_ScriptCommands3 unk_1F4;
    Unk_Character* m_character;
};

struct Unk_DllField_GridPosition_ScriptCommands3 {
    u8 unk_0[0x38];
};

struct Unk_Holder2;

struct Unk_DllField_Bits {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllField_Walker_ScriptCommands3 {
    u8 pad_0[0x80];
    u8 unk_80;
};

struct Unk_DllField_Camera2 {
    u8 pad_0[0x62];
    u8 unk_62;
    u8 unk_63;
    u8 unk_64;
};

struct Unk_DllField_ScreenPart2 {
    u8 pad_0[0x10];
    u8 unk_10;
};

struct Unk_DllField_CharacterMemory {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_DllField_FourBytes {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_Camera3_ScriptCommands3 {
    u8 unk_0[0x26];
    u8 pad_26[2];
};

struct Unk_DllField_CardText_ScriptCommands3 {
    u32 unk_0[4];
};

struct Unk_DllField_MoveRow {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4[0x18];
};

extern const u16 data_DllField_000F8104[];

struct Unk_Party;

struct Unk_DllField_WalkParam {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    bool unk_4;
    bool unk_5;
    s32 unk_8;
};

struct Unk_DllField_Pass_ScriptCommands3 {
    u8 unk_0[0x23];
    u8 unk_23;
    u8 unk_24;
};

struct Unk_DllField_BigCard {
    u32 unk_0[2];
    u8 unk_8[0x212];
    u8 unk_21A[0xF6];
};

struct Unk_DllField_Listed {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
};

#endif
