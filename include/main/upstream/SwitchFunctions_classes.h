#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONS_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONS_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of SwitchFunctions.cpp; names are guesses
#include "types.h"
#include "main/upstream/SwitchFunctions.h"

struct Unk_38CE64_Item {
    u32 unk_0;
    u32 flags;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_38CE64_Part {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u8* unk_10;
};

struct Unk_38CE64_Slot {
    Unk_38CE64_Part* part;
    u32 unk_4[7];
};

struct Unk_38CE64_Texture {
    u8 pad_0[0xc];
    u32 unk_C;
};

class Unk_38CE64_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool IsShared();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_38CE64_Texture* GetTexture();
};

struct Unk_38CE64 {
    u8 pad_0[0x24];
    Unk_38CE64_Slot* unk_24;
};

struct Unk_3A2008 {
    u8 pad_0[0x38];
    void* unk_38;
    u8 pad_3C[0x4];
    u32 unk_40;
    u32 unk_44;
};

struct Unk_3B426C {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_3B42A0 {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_435C68 {
    u8 pad_0[0x1b8];
    void* unk_1B8;
};

struct Unk_Channel {
    u8* items;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
    f32 unk_10;
    u32 unk_14;
    f32 unk_18;
    u32 unk_1C;
};

struct Unk_Player_SwitchFunctions {
    u8 pad_0[0x160];
    Unk_Channel** unk_160;
    u8 pad_164[0x10];
    s32 unk_174;
    u32 unk_178;
};

struct Unk_Rect {
    f32 v[4];
};

struct Unk_Rects {
    Unk_Rect v[4];
};

struct Unk_RectTable {
    u8 pad_0[0x78];
    Unk_Rects rects;
};

struct Unk_4CA298_Entry {
    u32 unk_0;
    u8 unk_4[628];
};

struct Unk_4CA298 {
    u32 unk_0[2];
    Unk_4CA298_Entry* unk_8;
};


#endif
