#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000A0DF8_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000A0DF8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000A0DF8.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_ItemShown {
    u32 item;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllBattle_ItemData {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void* v30();
};

class Unk_DllBattle_ItemInfo {
public:
    virtual ~Unk_DllBattle_ItemInfo();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 layout, u32 pane, u32 a3, u32 a4, u32 a5, u32 a6);
    void Show(const Unk_DllBattle_ItemShown* shown);
    u8 tools[0x8];
    void* heap;
    u8 unk_10[0x10];
    Unk_DllBattle_ItemData* data;
    u8 unk_24[0xA8];
    void* text;
    u8 unk_D0[4];
    Unk_DllBattle_ItemShown shown;
    u8 unk_E4[4];
    u32 layout;
};

#endif
