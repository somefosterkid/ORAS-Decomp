#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYCHANGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYCHANGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyChanges.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

struct Unk_DllField_KeyPage;
struct Unk_DllField_StateCard;
struct Unk_DllField_Tasked;
typedef u8 (Unk_DllField_KeyPage::*Unk_KeyStep)();
typedef bool (Unk_DllField_StateCard::*Unk_StateStep)(u32 a1);
typedef bool (Unk_DllField_Tasked::*Unk_TaskStep)();

class Unk_DllField_Freed_FieldKeyChanges {
public:
    virtual ~Unk_DllField_Freed_FieldKeyChanges();
    void operator delete(void*);
};

struct Unk_DllField_SoundNode {
    u32 unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 pad_9[3];
    Unk_DllField_SoundNode* unk_C;
    Unk_DllField_SoundNode* unk_10;
};

struct Unk_DllField_Sounds {
    u8 pad_0[0x8C];
    Unk_DllField_SoundNode unk_8C[24];
    Unk_DllField_SoundNode* unk_26C;
    Unk_DllField_SoundNode* unk_270;
    u8 pad_274[4];
    void* unk_278;
};

struct Unk_DllField_Save {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_Field_FieldKeyChanges {
    u8 pad_0[0x4];
    Unk_DllField_Save* unk_4;
    u8 pad_8[0xAE8];
    void* unk_AF0;
    u8 pad_AF4[0x88];
    Unk_DllField_Sounds* unk_B7C;
    u8 pad_B80[0x2B40];
    void* unk_36C0;
};

struct Unk_DllField_Person_FieldKeyChanges {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_FieldKeyChanges* unk_8B4;
};

struct Unk_DllField_InfoHold {
    u8 pad_0[0x1C];
    Unk_DllField_Save* unk_1C;
};

struct Unk_DllField_InfoBase {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold* unk_60;
};

struct Unk_DllField_KeyPage {
    u8 pad_0[0x1C];
    Unk_DllField_InfoBase* unk_1C;
    bool unk_20;
    u8 pad_21[0x4B];
    void* unk_6C;
    void* unk_70;
    u8 pad_74[0x8];
    void* unk_7C;
    u8 unk_80;
    u8 pad_81[0x1C];
    bool unk_9D;
    u8 pad_9E[0x2];
    u32 unk_A0;
    u8 pad_A4[0x2];
    u8 unk_A6;
    u8 pad_A7[0x1A];
    u8 unk_C1;
    u8 pad_C2[0xA];
    u8 unk_CC;
    u8 pad_CD[0x2E];
    bool unk_FB;
    u8 pad_FC[0x1E];
    u8 unk_11A;
    u8 pad_11B[0x1];
    u16 unk_11C;
};

struct Unk_DllField_StateCard {
    u8 pad_0[0x128];
    u16 unk_128;
    u8 pad_12A[2];
    bool unk_12C;
    u8 pad_12D[0x1B];
    u8 unk_148;
};

struct Unk_DllField_Tasked {
    u8 pad_0[0x24];
    Unk_TaskStep unk_24;
};

struct Unk_DllField_Game_FieldKeyChanges {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

class Unk_DllField_Job : public Unk_DllField_Freed_FieldKeyChanges {
public:
    u8 pad_4[0xC];
    u8 unk_10;
};

#endif
