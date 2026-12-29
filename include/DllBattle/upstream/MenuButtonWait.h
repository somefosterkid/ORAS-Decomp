#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONWAIT_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONWAIT_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtonWait.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_ButtonRow_MenuButtonWait;
struct Unk_DllBattle_Box;
struct Unk_DllBattle_Menu;

struct Unk_DllBattle_ButtonRow_MenuButtonWait {
    u8 kind;
    u8 unk_1[0xD];
    u8 pane;
    u8 unk_F[9];
};

struct Unk_DllBattle_Box {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual u32 v14();
};

struct Unk_DllBattle_Menu {
    u8 unk_0[0x4];
    u8 tools[0x20];
    u8 unk_24[0xBD];
    u8 closing;
    u8 unk_E2[0x2];
    u8 kind;
    u8 unk_E5[0x3];
    void* pane;
    u8 unk_EC[0x4];
    void* cursor;
    u8 unk_F4[0x4];
    Unk_DllBattle_Box* box;
    u8 step;
    u8 now;
    u8 anim;
};

#endif
