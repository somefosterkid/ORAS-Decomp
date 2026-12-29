#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_0000618C_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_0000618C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_0000618C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_0000618C__DllBag_0x0000618C.cpp
#include "types.h"
#include "Vec3.h"

// The bag's steps. All names are guesses; the offsets, the calls and the constants are the game's.

struct Unk_DllBag_ItemEntry {
    u32 unk_0[10];

    Unk_DllBag_ItemEntry();
    ~Unk_DllBag_ItemEntry();
};

struct Unk_DllBag_BagLayoutOwner {
    u8 pad_0[8];
    void* m_layout;
    u8 pad_C[0x4C];
    void* m_mode;
};

struct Unk_DllBag_BagWork_f_DllBag_0000618C {
    Unk_DllBag_BagLayoutOwner* m_owner;
    u8 pad_4[0xC];
    void* m_items;
    u8 pad_14[0x18];
    bool unk_2C;
    u8 pad_2D[0x1B];
    u32 m_count;
    u16 m_item;
    u8 pad_4E[0xA];
    void* m_member;
    u8 pad_5C[2];
    s8 m_change;
    u8 pad_5F[0x5D];
    u32 m_before;
    u8 unk_C0[0x54];
    u8 unk_114[0x10];
    bool unk_124;
    u8 pad_125[3];
    u32 unk_128;
};

struct Unk_DllBag_BagTeam {
    u8 m_kind;
    u8 pad_1[0x2B];
    void* m_members;
};

struct Unk_DllBag_BagPart_f_DllBag_0000618C {
    Unk_DllBag_BagTeam* m_team;
    u8 pad_4[0x30];
    u32 m_page;
    u32 unk_38;
    u32 m_next;
};

struct Unk_DllBag_BagStep {
    u8 pad_0[8];
    Unk_DllBag_BagPart_f_DllBag_0000618C m_part;
    u8 pad_48[0x10];
    Unk_DllBag_BagWork_f_DllBag_0000618C* m_work;
    u8 pad_5C[4];
    void* unk_60;
};

#endif
