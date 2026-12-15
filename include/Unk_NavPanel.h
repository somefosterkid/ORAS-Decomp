#ifndef UNK_NAVPANEL_H
#define UNK_NAVPANEL_H

#include "types.h"

// Guessed classes: only the offsets are the game's.
struct Unk_NavPanel;

// one cell of a panel's grid (28 bytes): a neighbour link at +0x18, a flag byte at +0xd
struct Unk_NavCell {
    u8 unk_0[0xd];
    u8 m_0d;
    u8 unk_0e[0x18 - 0xe];
    Unk_NavPanel* m_18;
};

struct Unk_NavPanel {
    u8 unk_0[0x14];
    u32 m_14;       // columns
    u32 m_18;       // rows
    u8 unk_1c[4];
    Unk_NavCell* m_20;
    u8 unk_24[0x2c - 0x24];
    u32 m_2c;       // current cell index
    u8 m_30;
    u8 m_31;
    u8 m_32;
    u8 m_33;
    Unk_NavPanel* m_34;
    u32 m_38;

};

struct Unk_NavHost {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

struct Unk_NavCtl {
    u8 unk_0[4];
    u32 m_4;
    Unk_NavHost* m_8;
    Unk_NavPanel* m_0c;
    u8 unk_10;
    u8 m_11;
    u8 unk_12[2];
    Unk_NavPanel* m_14;
    u32 m_18;
    Unk_NavPanel* m_1c;
    u32 m_20;
    u8 unk_24;
    u8 m_25;

    void Enter();
    u32 Update();
    u32 Confirm();
};

void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, nothing else refers to it

#endif
