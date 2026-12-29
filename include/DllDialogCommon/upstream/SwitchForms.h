#ifndef INCLUDE_DLLDIALOGCOMMON_UPSTREAM_SWITCHFORMS_H
#define INCLUDE_DLLDIALOGCOMMON_UPSTREAM_SWITCHFORMS_H

// from lovinitvernon/oras-decomp (CC0), src/DllDialogCommon/unsorted/SwitchForms.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DllDialogCommon_DialogView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
    u8 pad_4[0x78];
    void* unk_7C;
};

struct Unk_DllDialogCommon_DialogArgs {
    u8 unk_0;
    u8 pad_1[0x1];
    u8 unk_2;
    u8 pad_3[0x1];
    u32 unk_4;
};

struct Unk_DllDialogCommon_DialogStep {
    u8 pad_0[0x4];
    Unk_DllDialogCommon_DialogView* unk_4;
    u32 unk_8;
    void* unk_C;
    u8 pad_10[0x10];
    Unk_DllDialogCommon_DialogArgs* unk_20;
    u8 unk_24;
    u8 unk_25;
};

#endif
