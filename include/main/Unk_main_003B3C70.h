#ifndef MAIN_UNK_MAIN_003B3C70_H
#define MAIN_UNK_MAIN_003B3C70_H

#include "types.h"

// Guessed names; only offsets are the game's. A handle object that is locked (sub_00168E3C),
// has a record edited, then finished (sub_00168DCC).
struct Unk_main_003B3C70_Handle;

struct Unk_main_003B3C70_RecA {
    u8 unk_0[2];
    s16 m_value2;
    u8 unk_4[0x1C];
    u8 m_value20;
    u8 unk_21[7];
    u32 m_bits28;
    u32 m_bits2C;
};

struct Unk_main_003B3C70_RecB {
    u8 unk_0[0x2D];
    u8 m_flags2D;
};

struct Unk_main_003B3C70_Owner {
    u8 unk_0[0xC];
    Unk_main_003B3C70_Handle* m_handleC;
};

void sub_00168E3C(Unk_main_003B3C70_Handle* h);
Unk_main_003B3C70_RecA* sub_0016BC00(Unk_main_003B3C70_Handle* h, u32 n);
Unk_main_003B3C70_RecB* sub_0016BCFC(Unk_main_003B3C70_Handle* h, u32 n);
void sub_00168DCC(Unk_main_003B3C70_Handle* h);

void sub_003B3C70(Unk_main_003B3C70_Owner* o);
void sub_003B3C7C(Unk_main_003B3C70_Handle* h, u16 v);
void sub_003B3CA8(Unk_main_003B3C70_Owner* o, u32 on);
void sub_003B3CB0(Unk_main_003B3C70_Handle* h, u32 on);
void sub_003B3CF0(Unk_main_003B3C70_Owner* o, u32 bit);
void sub_003B3CF8(Unk_main_003B3C70_Handle* h, u32 bit);
void sub_003B3D68(Unk_main_003B3C70_Handle* h, u8 v);

#endif
