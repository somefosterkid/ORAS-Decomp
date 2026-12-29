#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDDOLLMARKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDDOLLMARKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldDollMarks.cpp: the declarations of that file; names are guesses
#include "types.h"

// Marking shown dolls and counting a key.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Text16_FieldDollMarks {
    u32 unk_0[4];
};

class Unk_DllField_Chooser {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual s32 vf0C(const Unk_DllField_Text16_FieldDollMarks* a1);
};

struct Unk_DllField_SoundNode_FieldDollMarks {
    u32 unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 pad_9[3];
    Unk_DllField_SoundNode_FieldDollMarks* unk_C;
    Unk_DllField_SoundNode_FieldDollMarks* unk_10;
};

struct Unk_DllField_Sounds_FieldDollMarks {
    u8 pad_0[0x8C];
    Unk_DllField_SoundNode_FieldDollMarks unk_8C[24];
    Unk_DllField_SoundNode_FieldDollMarks* unk_26C;
    Unk_DllField_SoundNode_FieldDollMarks* unk_270;
    u8 pad_274[4];
    void* unk_278;
};

struct Unk_DllField_Save_FieldDollMarks {
    u8* unk_0;
};

struct Unk_DllField_InfoHold_FieldDollMarks {
    u8 pad_0[0x1C];
    Unk_DllField_Save_FieldDollMarks* unk_1C;
};

struct Unk_DllField_InfoBase_FieldDollMarks {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold_FieldDollMarks* unk_60;
};

struct Unk_DllField_KeyPage_FieldDollMarks;
typedef u8 (Unk_DllField_KeyPage_FieldDollMarks::*Unk_KeyStep)();

struct Unk_DllField_KeyPage_FieldDollMarks {
    u8 pad_0[0x1C];
    Unk_DllField_InfoBase_FieldDollMarks* unk_1C;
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

struct Unk_DllField_Counter {
    u8 pad_0[0x14];
    u8 unk_14;
    u8 pad_15[0x1F];
    Unk_DllField_InfoBase_FieldDollMarks* unk_34;
    u8 pad_38[0x7B0];
    s8 unk_7E8;
};

struct Unk_DllField_Doll {
    u8 pad_0[0x38EB];
    bool unk_38EB;
    u8 pad_38EC[0x1];
    bool unk_38ED;
    u8 pad_38EE[0x2];
    void* unk_38F0[10];
};

struct Unk_DllField_Cover {
    u8 pad_0[0x1F];
    bool unk_1F;
};

struct Unk_DllField_DollList {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x64];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0x6];
    Unk_DllField_Cover* unk_80;
    Unk_DllField_Doll* unk_84[3];
    u8 pad_90[0x4];
    Unk_DllField_Chooser* unk_94;
};

struct Unk_DllField_DollPage {
    u8 pad_0[0x4];
    Unk_DllField_DollList* unk_4;
    u8 pad_8[0x28];
    bool unk_30;
};

struct Unk_DllField_DollOwner {
    u8 pad_0[0x24];
    Unk_DllField_DollPage* unk_24;
};

struct Unk_DllField_StateCard_FieldDollMarks;
typedef bool (Unk_DllField_StateCard_FieldDollMarks::*Unk_StateStep)(u32 a1);

struct Unk_DllField_StateCard_FieldDollMarks {
    u8 pad_0[0x128];
    u16 unk_128;
    u8 pad_12A[2];
    bool unk_12C;
    u8 pad_12D[0x1B];
    u8 unk_148;
};

struct Unk_DllField_Tasked_FieldDollMarks;
typedef bool (Unk_DllField_Tasked_FieldDollMarks::*Unk_TaskStep)(u32 a1);

struct Unk_DllField_Tasked_FieldDollMarks {
    u8 pad_0[0x24];
    Unk_TaskStep unk_24;
};

#endif
