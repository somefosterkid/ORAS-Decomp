#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS9_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS9_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands9.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Pads_ScriptCommands9 {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_DllField_ScriptRow {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
    u8 unk_8;
    u8 pad_9[3];
};

struct Unk_DllField_ScriptRows {
    u8 pad_0[0x138];
    void* unk_138;
    u8 pad_13C[0x10];
    Unk_DllField_ScriptRow unk_14C[2];
};

struct Unk_DllField_ScriptWork_ScriptCommands9 {
    u8 pad_0[0x90];
    Unk_DllField_ScriptRows* unk_90;
};

struct Unk_DllField_Counted {
    u8 pad_0[0x80];
    u8 unk_80;
};

struct Unk_DllField_ScriptModel {
    u8 pad_0[0x174];
    Unk_DllField_Counted* unk_174;
};

struct Unk_DllField_Script_ScriptCommands9 {
    u8 pad_0[0x44];
    Unk_DllField_ScriptWork_ScriptCommands9* unk_44;
    Unk_DllField_ScriptModel* unk_48;
};

struct Unk_DllField_Game_ScriptCommands9 {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_HeapLink_ScriptCommands9 {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_DllField_FieldMap_ScriptCommands9 {
    u8 pad_0[0x60];
    Unk_DllField_HeapLink_ScriptCommands9* unk_60;
    u8 pad_64[0xA4];
    void* unk_108;
    u8 pad_10C[0x94];
    void* unk_1A0;
};

struct Unk_DllField_ContextPart_ScriptCommands9 {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Game_ScriptCommands9* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldMap_ScriptCommands9* unk_48;
};

struct Unk_DllField_Context_ScriptCommands9 {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_ScriptCommands9* unk_C;
    u8 pad_10[0xC];
    Unk_DllField_Game_ScriptCommands9* unk_1C;
};

struct Unk_DllField_Days {
    u8 pad_0[0x2A0];
    u16 unk_2A0;
    u16 unk_2A2;
};

struct Unk_DllField_NoteOwner {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x24];
    u32 unk_50;
    u8 pad_54[4];
    u16 unk_58;
    u8 pad_5A[0x3E];
    struct {
        void* unk_0;
        u32 unk_4;
    } unk_98[4];
};

struct Unk_DllField_IconRow {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x10];
};

struct Unk_DllField_StepWindow {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_DllField_IconPage {
    u8 pad_0[0x48];
    Unk_DllField_StepWindow* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    u8 pad_78[0x24];
    u8 unk_9C;
    u8 pad_9D[3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
};

struct Unk_DllField_Place4 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

#endif
