// the block of saved data: each part of it lies at an offset of its own (the parts' own layouts are not known here).
// The offsets are those lovinitvernon/oras-decomp (CC0) reads; the names are the offsets.
#ifndef INCLUDE_UNK_SAVEBLOCK_H
#define INCLUDE_UNK_SAVEBLOCK_H

#include "types.h"

struct Unk_SaveBlock {
    u8 pad_0[0x2D4];
    u8 m_2D4[0xBAC];
    u8 m_E80[0x30];
    u8 m_EB0[0x40];
    u8 m_EF0[0x2528];
    u8 m_3418[0x138];
    u8 m_3550[0x444];
    u8 m_3994[0xF00C];
    u8 m_129A0[0x7A0];
    u8 m_13140[0x508];  // the event flags
    u8 m_13648[0x1818];
    u8 m_14E60[0x108];
    u8 m_14F68[0x1B50];  // the settings
    u8 m_16AB8[0x18];
    u8 m_16AD0[0x30F0];
    u8 m_19BC0[0x860];
    u8 m_1A420[0x1A94];
    u8 m_1BEB4[0xA20];
    u8 m_1C8D4[0x158C];
    u8 m_1DE60[0x1F80];
    u8 m_1FDE0[0x218];
    u8 m_1FFF8[0x408];
    u8 m_20400[0x7AD8];
    u8 m_27ED8[0x78BC];
    u8 m_2F794[0x4];
    u8 m_2F798[0x4];  // the boxes
};

#endif
