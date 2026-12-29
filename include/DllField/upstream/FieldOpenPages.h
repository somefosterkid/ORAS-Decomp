#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDOPENPAGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDOPENPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldOpenPages.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_Heap;
class Unk_Character;

struct Unk_DllField_CardText {
    u32 unk_0[4];
};

class Unk_DllField_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_DllField_Press {
    u8 unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    bool unk_C;
    u8 pad_D[0x3];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32* unk_20;

    Unk_DllField_Press() {
        unk_0 = 0x10;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
    }
};

struct Unk_DllField_OpenParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0x2];
    u32 unk_30[2];
};

struct Unk_DllField_Param18 {
    u32 unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};

struct Unk_DllField_Save_FieldOpenPages {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_DllField_Game_FieldOpenPages {
    Unk_DllField_Save_FieldOpenPages* unk_0;
    u8 pad_4[0x18C];
    void* unk_190;
};

struct Unk_DllField_ContextPart_FieldOpenPages {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Game_FieldOpenPages* unk_1C;
    u8 pad_20[0x44];
    void* unk_64;
};

struct Unk_DllField_Context_FieldOpenPages {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldOpenPages* unk_C;
    u8 pad_10[0xC];
    Unk_DllField_Game_FieldOpenPages* unk_1C;
};

struct Unk_DllField_Page18 {
    u8 pad_0[0x18];
    Unk_DllField_ContextPart_FieldOpenPages* unk_18;
    void* unk_1C;
    Unk_DllField_Opened* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_Param18* unk_28;
    u32 unk_2C;
    u8 pad_30[0x44];
    bool unk_74;
};

struct Unk_DllField_Items {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4[5];
};

struct Unk_DllField_RunInfo {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_DllField_Run_FieldOpenPages {
    u8 pad_0[0xC];
    Unk_DllField_RunInfo* unk_C;
};

struct Unk_DllField_LampWork {
    u8 pad_0[0x4];
    Unk_Heap* unk_4;
    u8 pad_8[0x10];
    void* unk_18;
    u8 pad_1C[0xC];
    void* unk_28;
    u8 pad_2C[0x8];
    void* unk_34;
    u8 pad_38[0xC];
    u32 unk_44;
};

struct Unk_DllField_EyeSource {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_DllField_EyeWork {
    u8 pad_0[0x8];
    Unk_DllField_EyeSource* unk_8;
    Unk_Character* unk_C;
    u8 pad_10[0x67C];
    u32 unk_68C;
    u8 pad_690[0x30];
    u32 unk_6C0[14];
    u32 unk_6F8[16];
    u32 unk_738;
    u32 unk_73C;
};

struct Unk_DllField_Nest {
    u32 unk_0[2];
};

struct Unk_DllField_NestInfo {
    u32 unk_0[4];
};

#endif
