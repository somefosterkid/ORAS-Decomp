#ifndef INCLUDE_MAIN_UNK_SUB_00336A3C_H
#define INCLUDE_MAIN_UNK_SUB_00336A3C_H

#include "types.h"
#include "Unk_main_vtable_005DC81C.h"

// Names are guesses; only what the constructor sub_main_00336A3C (code.bin 0x00336A3C) touches.
struct Unk_sub_0017FB50 {
    Unk_sub_0017FB50();
    u8 m_0[0x18];
};

struct Unk_sub_00336B44 {
    Unk_sub_00336B44();
    u8 m_0[0x20];
};

struct Unk_sub_0032F3AC {
    Unk_sub_0032F3AC();
    u8 m_0[0x1c];
};

struct Unk_sub_00336A3C_State {
    Unk_sub_00336A3C_State() : m_0(0), m_1(0), m_2(0), m_4(0) {}
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u16 m_4;
};

struct Unk_sub_00188224_Mgr;
extern "C" Unk_sub_00188224_Mgr *sub_main_00188224();
extern "C" void sub_main_00188278(Unk_sub_00188224_Mgr *mgr, Unk_main_vtable_005DC81C *listener);

struct Unk_sub_00336A3C {
    Unk_sub_00336A3C();
    Unk_sub_0017FB50 m_0[4];               // +0x0
    u8 m_60[0x20];
    Unk_main_vtable_005DC81C m_80;         // +0x80
    Unk_sub_0032F3AC m_90;                 // +0x90
    Unk_sub_00336B44 m_ac[4];              // +0xac
    u8 m_12c[4];
    u8 m_130;                              // +0x130
    u8 m_131;
    u8 m_132;
    u8 m_133[0x45];
    Unk_sub_00336A3C_State m_178;          // +0x178
    u8 m_17e[0x26];
    u32 m_1a4;                             // +0x1a4
    u32 m_1a8;
    u32 m_1ac;                             // +0x1ac
    u32 m_1b0;                             // +0x1b0
};

#endif
