#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPLACEDDOLLS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPLACEDDOLLS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPlacedDolls.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Dolls, places and pages of the field. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_DllField_Freed_FieldPlacedDolls {
public:
    virtual ~Unk_DllField_Freed_FieldPlacedDolls();
    void operator delete(void*);
};

struct Unk_DllField_Text16_FieldPlacedDolls {
    u32 unk_0[4];
};

struct Unk_Script;
class Unk_DllField_Actor_FieldPlacedDolls {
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
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

class Unk_DllField_Judge_FieldPlacedDolls {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C(u32 a1);
};

class Unk_DllField_Motion_FieldPlacedDolls {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18(u32 a1);
    u8 pad_4[0x46];
    u16 unk_4A;
    u8 pad_4C[0xDC];
    f32 unk_128;
    u8 pad_12C[0x88];
    u8 unk_1B4[0x24];
    bool unk_1D8;
    u8 unk_1D9;
    u8 pad_1DA[0x76];
    bool unk_250;
    u8 pad_251[0x4B];
    bool unk_29C;
};

class Unk_DllField_Drawn40D : public Unk_DllField_Freed_FieldPlacedDolls {
public:
    u8 pad_4[0x2C];
    void* unk_30;
    void* unk_34;
    u8 pad_38[8];
    void* unk_40;
};

struct Unk_DllField_PairRow {
    u8 unk_0;
    u8 pad_1[3];
    Unk_DllField_Drawn40D* unk_4;
    Unk_DllField_Drawn40D* unk_8;
    u16 unk_C;
};

struct Unk_DllField_PairRows {
    u16 unk_0;
    u8 pad_2[2];
    Unk_DllField_PairRow unk_4[6];
    void* unk_64;
};

struct Unk_DllField_IdRow {
    u32 unk_0[0x57];
};

struct Unk_DllField_IdPool {
    u8 pad_0[0x34];
    u32 unk_34[0x29];
    Unk_DllField_IdRow* unk_D8;
    u32 unk_DC;
};

struct Unk_DllField_WayPart {
    const Unk_SaveBlock* unk_0;
    u8 unk_4;
    s8 unk_5;
    u16 unk_6;
};

struct Unk_DllField_Turner {
    Unk_SaveBlock* unk_0;
    u8 pad_4[8];
    Unk_DllField_WayPart unk_C;
};

struct Unk_DllField_LoadPair {
    Unk_SaveBlock* unk_0;
    u32 unk_4;
};

struct Unk_DllField_LoadKey {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllField_LoadRow_FieldPlacedDolls {
    bool unk_0;
    u8 pad_1[3];
    Unk_DllField_LoadKey unk_4;
};

struct Unk_DllField_LoadPage {
    u8 pad_0[0x98];
    Unk_DllField_LoadPair unk_98[11];
    Unk_DllField_Judge_FieldPlacedDolls* unk_F0;
    u8 pad_F4[0x118];
    Unk_DllField_LoadRow_FieldPlacedDolls unk_20C[6];
};

struct Unk_DllField_Team_FieldPlacedDolls {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_Manager_FieldPlacedDolls {
    u8 pad_0[0x2C];
    void* unk_2C;
};

struct Unk_DllField_FieldPart_FieldPlacedDolls {
    u8 pad_0[0x1A0];
    Unk_DllField_Manager_FieldPlacedDolls* unk_1A0;
};

struct Unk_DllField_ContextPart_FieldPlacedDolls {
    u8 pad_0[0x1C];
    Unk_DllField_Team_FieldPlacedDolls* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldPart_FieldPlacedDolls* unk_48;
};

struct Unk_DllField_Context_FieldPlacedDolls {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldPlacedDolls* unk_C;
};

struct Unk_DllField_Found_FieldPlacedDolls {
    u8 pad_0[0x64];
    u32 unk_64[6];
    void* unk_7C;
};

struct Unk_DllField_FoundHold_FieldPlacedDolls {
    u32 unk_0;
    Unk_DllField_Found_FieldPlacedDolls* unk_4;
};

struct Unk_DllField_Doll_FieldPlacedDolls {
    u8 pad_0[0x38ED];
    bool unk_38ED;
    bool unk_38EE;
};

struct Unk_DllField_DollList_FieldPlacedDolls {
    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_DllField_Doll_FieldPlacedDolls* unk_84[3];
};

struct Unk_DllField_DollPage_FieldPlacedDolls {
    u8 pad_0[0x4];
    Unk_DllField_DollList_FieldPlacedDolls* unk_4;
    u8 pad_8[0x1C];
    u32 unk_24;
    u8 pad_28[0x8];
    bool unk_30;
    bool unk_31;
    bool unk_32;
};

struct Unk_DllField_DollOwner_FieldPlacedDolls {
    u8 pad_0[0x24];
    Unk_DllField_DollPage_FieldPlacedDolls* unk_24;
};

struct Unk_DllField_Field_FieldPlacedDolls {
    u8 pad_0[0x36C0];
    Unk_DllField_IdPool* unk_36C0;
};

struct Unk_DllField_Person_FieldPlacedDolls {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_FieldPlacedDolls* unk_8B4;
};

struct Unk_DllField_Save_FieldPlacedDolls {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_StepPart_FieldPlacedDolls {
    u32 unk_0;
    void* unk_4;
};

struct Unk_DllField_TalkWork_FieldPlacedDolls {
    Unk_SaveBlock* unk_0;
    Unk_DllField_Person_FieldPlacedDolls* unk_4;
    u8 pad_8[0x14];
    Unk_DllField_StepPart_FieldPlacedDolls unk_1C;
};

struct Unk_DllField_Fader_FieldPlacedDolls {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_DllField_Actor_FieldPlacedDolls* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
};

struct Unk_DllField_SaveHold_FieldPlacedDolls {
    u8 pad_0[0x1C];
    Unk_DllField_Save_FieldPlacedDolls* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
};

struct Unk_DllField_KindParam {
    u8 pad_0[0xC];
    u8 unk_C;
    bool unk_D;
};

struct Unk_DllField_KindPage {
    u8 pad_0[0x18];
    Unk_DllField_SaveHold_FieldPlacedDolls* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    Unk_DllField_KindParam* unk_28;
    u8 pad_2C[0xC];
    Unk_DllField_DollOwner_FieldPlacedDolls* unk_38;
};

struct Unk_DllField_Hold30_FieldPlacedDolls {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_DllField_Base100B {
    u8 pad_0[0x30];
    Unk_DllField_Hold30_FieldPlacedDolls* unk_30;
};

struct Unk_DllField_Base100 {
    u8 pad_0[0x100];
    Unk_DllField_Base100B* unk_100;
};

struct Unk_DllField_Closed_FieldPlacedDolls {
    Unk_DllField_Base100* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    void* unk_44;
    u8 pad_48[0x10];
    u32 unk_58;
    u8 pad_5C[0x18];
    u8* unk_74;
    u8* unk_78;
    Unk_DllField_Freed_FieldPlacedDolls* unk_7C;
    u32 unk_80;
    u8 pad_84[0x38];
    void* unk_BC;
    Unk_DllField_Freed_FieldPlacedDolls* unk_C0;
};

#endif
