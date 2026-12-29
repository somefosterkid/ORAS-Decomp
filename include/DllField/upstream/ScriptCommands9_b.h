#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS9_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS9_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands9.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/ScriptCommands9.h"

struct Unk_DllField_PadShape {
    u8 pad_0[0x40];
    u16 unk_40;
    u16 unk_42;
};

struct Unk_DllField_PadHold {
    u32 unk_0;
    Unk_DllField_PadShape* unk_4;
    void* unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_DllField_TwoNotes {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[8];
    bool unk_10;
    s32 unk_14;
    s32 unk_18;
};

struct Unk_DllField_NoteGroup {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0xA];
    bool unk_12;
    s32 unk_14[2];
};

struct Unk_DllField_NoteGroups {
    u8 pad_0[0x28];
    Unk_DllField_NoteGroup* unk_28[5];
    s32 unk_3C[3];
};

struct Unk_DllField_NotePage {
    u8 pad_0[0x1BC];
    Unk_DllField_NoteGroups* unk_1BC;
};

struct Unk_DllField_Places {
    u8 pad_0[0x64];
    void* unk_64;
    u8 pad_68[0x10];
    Unk_DllField_Place4 unk_78;
    Unk_DllField_Place4 unk_88[3];
    u8 pad_B8[4];
    u32 unk_BC;
};

struct Unk_DllField_Buffers_ScriptCommands9_b {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x1904];
    u8 unk_1910[0xC8];
};

struct Unk_DllField_BufferWork {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x20];
    Unk_DllField_Buffers_ScriptCommands9_b* unk_28;
};

struct Unk_DllField_BufferOwner {
    u8 pad_0[0x24];
    Unk_DllField_BufferWork* unk_24;
};

struct Unk_DllField_FileHolder {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_PairRow_ScriptCommands9_b {
    u32 unk_0;
    u32 unk_4;
    u8 unk_8[0xC];
};

struct Unk_DllField_PairRows_ScriptCommands9_b {
    u8 pad_0[8];
    Unk_DllField_FileHolder* unk_8;
    Unk_DllField_PairRow_ScriptCommands9_b unk_C[7];
};

struct Unk_DllField_ResultPage {
    u8 pad_0[0x2A8];
    bool unk_2A8;
    u32 unk_2AC;
    u32 unk_2B0;
    u32 unk_2B4;
    u32 unk_2B8;
    u8 pad_2BC[4];
    bool unk_2C0;
};

struct Unk_DllField_RoomSource {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_DllField_RoomState {
    u8 pad_0[8];
    Unk_DllField_Place4 unk_8;
    u8 pad_18[8];
    u32 unk_20;
};

struct Unk_DllField_RoomPage {
    u8 pad_0[0x18];
    Unk_DllField_RoomSource* unk_18;
    u8 pad_1C[0xC];
    Unk_DllField_RoomState* unk_28;
};

#endif
