#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDTEAMCOMMANDS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDTEAMCOMMANDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTeamCommands.cpp: the declarations of that file; names are guesses
#include "types.h"

// Script commands and small steps of the field parts. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_DllField_Member_FieldTeamCommands {
public:
    virtual void vf00();
    virtual ~Unk_DllField_Member_FieldTeamCommands();
    void operator delete(void*);
};

class Unk_DllField_Sight18_FieldTeamCommands {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};

class Unk_DllField_Doll_FieldTeamCommands {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
    virtual void vf38(u32 a1, f32 a2);
};

class Unk_DllField_Actor_FieldTeamCommands {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1, f32 a2);
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual f32 vfE8(u32 a1);
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

struct Unk_DllField_FlagRow_FieldTeamCommands {
    u32 unk_0[2];
    u32 unk_8;
};

struct Unk_DllField_Watcher {
    u8 pad_0[0x14];
    void* unk_14;
    u8 pad_18[0x34];
    u32 unk_4C;
};

struct Unk_DllField_InfoMap_FieldTeamCommands {
    u8* unk_0;
    u8 pad_4[0x190];
    Unk_DllField_Sight18_FieldTeamCommands* unk_194;
    Unk_DllField_Sight18_FieldTeamCommands* unk_198;
};

struct Unk_DllField_InfoHold_FieldTeamCommands {
    u8 pad_0[0x1C];
    Unk_DllField_InfoMap_FieldTeamCommands* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
};

struct Unk_DllField_InfoBase_FieldTeamCommands {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold_FieldTeamCommands* unk_60;
};

struct Unk_DllField_Sight_FieldTeamCommands {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_DllField_KeyPage_FieldTeamCommands {
    u8 pad_0[0x1C];
    Unk_DllField_InfoBase_FieldTeamCommands* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_Sight_FieldTeamCommands* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
};

struct Unk_DllField_Team_FieldTeamCommands {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_FieldPart_FieldTeamCommands {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllField_Board64_FieldTeamCommands {
    u8 pad_0[0xB60];
    u32 unk_B60;
    u32 unk_B64;
    u8 pad_B68[0x14];
    bool unk_B7C;
};

struct Unk_DllField_ContextPart_FieldTeamCommands {
    u8 pad_0[0x1C];
    Unk_DllField_Team_FieldTeamCommands* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldPart_FieldTeamCommands* unk_48;
    u8 pad_4C[0x18];
    Unk_DllField_Board64_FieldTeamCommands* unk_64;
};

struct Unk_DllField_Context_FieldTeamCommands {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldTeamCommands* unk_C;
    void* unk_10;
    u8 pad_14[0x8];
    void* unk_1C;
};

struct Unk_DllField_Dolls {
    u8 pad_0[0x5C];
    void* unk_5C[2];
    u8 pad_64[0x20];
    Unk_DllField_Doll_FieldTeamCommands* unk_84[6];
    u32 unk_9C[6];
};

struct Unk_DllField_Drawn_FieldTeamCommands {
    u8 pad_0[0x6];
    bool unk_6;
    u8 pad_7[0x41];
    void* unk_48;
    void* unk_4C;
    void* unk_50;
};

struct Unk_DllField_NameRow24 {
    u32 unk_0[9];
};

struct Unk_DllField_Doll2 {
    u8 pad_0[0x4];
    Unk_DllField_Actor_FieldTeamCommands* unk_4;
    void* unk_8;
};

struct Unk_DllField_Parts2 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x8];
    bool unk_10;
    u8 pad_11[0x3];
    u32 unk_14;
    u32 unk_18;
};

struct Unk_DllField_Name16 {
    u32 unk_0[4];
};

struct Unk_DllField_Names {
    u8 unk_0[16];
    Unk_DllField_Name16 unk_10[4];
    u32 unk_50;
    u32 unk_54;
    u8 unk_58;
};

struct Unk_DllField_NameInfo {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x18];
    Unk_DllField_Names* unk_20;
};

struct Unk_DllField_NameWork {
    u8 pad_0[0x24];
    Unk_DllField_NameInfo* unk_24;
};

struct Unk_DllField_Fader_FieldTeamCommands {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_DllField_Actor_FieldTeamCommands* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
};

struct Unk_DllField_Work90_FieldTeamCommands {
    u8 pad_0[0x1C];
    u16 unk_1C;
};

struct Unk_DllField_ScriptWork_FieldTeamCommands {
    u8 pad_0[0x90];
    Unk_DllField_Work90_FieldTeamCommands* unk_90;
};

struct Unk_DllField_Script_FieldTeamCommands {
    u8 pad_0[0x44];
    Unk_DllField_ScriptWork_FieldTeamCommands* unk_44;
    void* unk_48;
};

struct Unk_DllField_Hold40 {
    u8 pad_0[0x38];
    void* unk_38;
    u8 pad_3C[0x4];
    void* unk_40;
};

struct Unk_DllField_Param54 {
    u8 pad_0[0x18];
    u32 unk_18[8];
    u8 pad_38[0x1C];
    bool unk_54;
};

struct Unk_DllField_Page18_FieldTeamCommands {
    u8 pad_0[0x18];
    Unk_DllField_Hold40* unk_18;
    u8 pad_1C[0x4];
    void* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_Param54* unk_28;
    u8 pad_2C[0xC];
    u8 unk_38;
    u8 pad_39[0x7];
    u32 unk_40;
    u8 pad_44[0xC];
    void* unk_50;
};

struct Unk_DllField_Pool {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x2E7C];
    void** unk_2E90;
    u32 unk_2E94;
};

struct Unk_DllField_DoorInfo {
    u8 unk_0;
    u8 pad_1[0x5];
    s8 unk_6[6];
};

struct Unk_DllField_Door {
    u8 pad_0[0x4];
    Unk_DllField_DoorInfo* unk_4;
    void* unk_8;
    u16 unk_C;
};

struct Unk_DllField_FlagHold {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_DllField_Two {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllField_Save_FieldTeamCommands {
    u8* unk_0;
};

struct Unk_DllField_Quest_FieldTeamCommands {
    u8 pad_0[0x8];
    Unk_DllField_Save_FieldTeamCommands* unk_8;
    void* unk_C;
    void* unk_10;
};

struct Unk_DllField_Slot3 {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
};

struct Unk_DllField_Slots_FieldTeamCommands {
    u8 pad_0[0xC];
    Unk_DllField_Slot3 unk_C;
    Unk_DllField_Slot3 unk_12;
    Unk_DllField_Slot3 unk_18;
};

#endif
