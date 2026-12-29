#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006FEB8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006FEB8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006FEB8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_0006FEB8__DllField_0x0006FEB8.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
class Unk_DllField_Opened_f_DllField_0006FEB8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};
struct Unk_DllField_AskParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_DllField_OpenParam_f_DllField_0006FEB8 {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};
struct Unk_DllField_AskPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Opened_f_DllField_0006FEB8* unk_20;
    u8 pad_24[4];
    Unk_DllField_AskParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x20];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[0xA];
    u32 unk_5C;
    u32 unk_60;
    u8 pad_64[0xC];
    u32 unk_70;
    u8 pad_74[0x1E0];
    u8 unk_254;
};
struct Unk_DllField_OpenPage_f_DllField_0006FEB8 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Opened_f_DllField_0006FEB8* unk_20;
    u8 pad_24[4];
    Unk_DllField_OpenParam_f_DllField_0006FEB8* unk_28;
    u32 unk_2C;
};

#endif
