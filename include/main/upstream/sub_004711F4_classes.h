#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004711F4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004711F4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004711F4.cpp; names are guesses
#include "types.h"

struct Unk_View_sub_004711F4 { u8 pad_0[0x4A]; u16 m_kind; };

struct Unk_State_sub_004711F4 { u8 pad_0[0x1FE]; s8 m_closing; };

struct Unk_Owner_sub_004711F4 { u8 pad_0[0xC]; Unk_State_sub_004711F4* m_state; };

struct Unk_Blink {
    u8 pad_0[0x20];
    Unk_View_sub_004711F4* m_view;
    u8 pad_24[0x308];
    s8 m_visible;
    u8 pad_32D[3];
    s32 m_count;
    u8 m_step;
    u8 pad_335[4];
    bool m_339;
    u8 pad_33A[7];
    bool m_341;
    u8 pad_342[0xB3];
    bool m_3F5;
    u8 pad_3F6[0x52];
    Unk_Owner_sub_004711F4* m_owner;
};


#endif
