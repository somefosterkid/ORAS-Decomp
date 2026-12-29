#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00007DA4_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00007DA4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00007DA4.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Anim {
    u32 unk_0[10];
};

struct Unk_DllField_Player {
    Unk_DllField_Anim* m_anim;
    u8 unk_4[0x18];
    u32 unk_1C;
    u32 unk_20;
    s32 m_length;
    u32 unk_28;
};

struct Unk_DllField_Slot_f_DllField_00007DA4 {
    u32 m_kind;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_SelectView {
    u8 unk_0[0x84];
    void* m_layout;
    u8 unk_88[0x1c];
    void* m_from;
    void* m_to;
    bool unk_AC;
    u8 unk_AD[0x17];
    Unk_DllField_Slot_f_DllField_00007DA4 m_slots[16];
    u8 unk_184[0x3d];
    bool unk_1C1;
    u8 unk_1C2[2];
    void* unk_1C4;
    u8 unk_1C8[0xc];
    Unk_DllField_Anim m_anims[103];
    u8 unk_11EC[0x1c];
    void* unk_1208;
    u32 unk_120C;
    Unk_DllField_Player m_players[16];
    Unk_DllField_Player m_single;
};

#endif
