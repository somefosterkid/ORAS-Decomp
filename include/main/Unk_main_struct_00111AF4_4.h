// shared layout: one object of 6 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00111AF4_4_H
#define INCLUDE_UNK_MAIN_STRUCT_00111AF4_4_H

#include "types.h"

struct Unk_main_struct_00111AF4_4_10;
struct Unk_main_struct_00111AF4_4_A8;
struct Unk_main_struct_00111AF4_4_BC;
struct Unk_main_struct_00111AF4_4_C0;
struct Unk_main_struct_00111AF4_4_C4;
struct Unk_main_struct_00111AF4_4_CC;
namespace nw { namespace lyt { struct Pane; } }

struct Unk_main_struct_00111AF4_4 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 pad_8[0x2];
    u16 m_a;
    u16 m_c;
    u8 pad_E[0x2];
    Unk_main_struct_00111AF4_4_10 *m_10;
    u8 pad_14[0x88];
    u8 m_9c;
    u8 pad_9D[0xb];
    Unk_main_struct_00111AF4_4_A8 *m_a8;
    u32 m_ac;
    u8 pad_B0[0x8];
    u8 m_b8;
    u8 pad_B9[0x3];
    Unk_main_struct_00111AF4_4_BC *m_bc;
    Unk_main_struct_00111AF4_4_C0 *m_c0;
    Unk_main_struct_00111AF4_4_C4 *m_c4;
    nw::lyt::Pane **m_c8;        // pane cache, one per name
    Unk_main_struct_00111AF4_4_CC *m_cc;
    Unk_main_struct_00111AF4_4_CC *m_d0;
};

#endif
