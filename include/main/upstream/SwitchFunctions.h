#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONS_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONS_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchFunctions.cpp: the declarations of that file; names are guesses
#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

extern "C" {
void sub_00125ECC(void*);
}

struct Unk_152C50_Entry {
    u16 id;
    u32 value;
    u32 unk_8;
};

struct Unk_152C50 {
    u8 pad_0[0x14];
    Unk_152C50_Entry entries[3];
};

struct Unk_16B6B8_C {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_16B6B8_B {
    u8 pad_0[0x10];
    Unk_16B6B8_C* unk_10;
};

struct Unk_16B6B8 {
    u8 pad_0[0x4c];
    Unk_16B6B8_B* unk_4C;
};

struct Unk_16BA50 {
    u8 pad_0[0x8];
    u8 unk_8;
};

struct Unk_main_Query;

typedef u32 (*Unk_QueryFunction)(const Unk_main_Query*, u32, u32*);

struct Unk_main_QueryClass {
    u8 pad_0[0x18];
    Unk_QueryFunction unk_18;
};

struct Unk_main_Query {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    const Unk_main_QueryClass* unk_18;
    u32 unk_1C;
    u32 unk_20;
};

class Unk_main_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetVisible(bool visible);
};

struct Unk_379A90 {
    u8 pad_0[0x180];
    Unk_main_Model* models[6][3];
    u32 unk_1C8;
    u32 unk_1CC;
    u8 unk_1D0;
};

extern "C" {
void sub_00379B84(Unk_379A90*, u32, s32);
}

struct Unk_37DC8C_Args {
    f32 frame;
    u32 first;
    u32 second;
};

struct Unk_37DC8C_Desc {
    f32 frame;
    u32 unk_4;
    u32 unk_8;
    u32 first;
    u32 second;

    Unk_37DC8C_Desc() : unk_4(0), unk_8(1), first(2), second(2) {}
};

#endif
