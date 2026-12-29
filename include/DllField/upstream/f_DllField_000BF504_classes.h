#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BF504_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BF504_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000BF504.cpp; names are guesses
#include <string.h>
#include "types.h"

// Opens the page that asks for (or shows) a call from another player. All names are guesses.
struct Unk_Heap;
struct Pair { u32 a; u32 b; };

struct Unk_Opened_f_DllField_000BF504 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(void* views);
};

struct Unk_Key16_f_DllField_000BF504 { u32 unk_0[4]; };

struct Unk_AskParam {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[3];
    u32 unk_14[5];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[2];
    u32 unk_30[2];
};

struct Unk_CallParam {
    void* unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[2];
    u32 unk_14;
};

struct Unk_Save_f_DllField_000BF504 { u8 pad_0[0x14F68]; u8 unk_14F68; };

struct Unk_Game_f_DllField_000BF504 { Unk_Save_f_DllField_000BF504* unk_0; u8 pad_4[0x198]; void* unk_19C; };

struct Unk_From {
    u8 pad_0[0x1C];
    Unk_Game_f_DllField_000BF504* unk_1C;
    u8 pad_20[4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_Page_f_DllField_000BF504 {
    u8 pad_0[0x18];
    Unk_From* unk_18;
    void* unk_1C;
    Unk_Opened_f_DllField_000BF504* unk_20;
    u8 pad_24[4];
    void* unk_28;
    void* unk_2C;
    u8 pad_30[0x14];
    void* unk_44;
    u8 pad_48[8];
    u8 unk_50;
    u8 pad_51[3];
    u32 unk_54;
    Pair unk_58;
    void* unk_60;
    void* unk_64;
    u32 unk_68;
};

struct Unk_Card_f_DllField_000BF504 { u32 unk_0; u32 unk_4; u32 unk_8[2]; };

struct Unk_Shown {
    u32 unk_0;
    u32 pad_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Shown(u32 kind, u32 low, u32 high) : unk_0(kind), unk_8(low), unk_C(high) {}
};


#endif
