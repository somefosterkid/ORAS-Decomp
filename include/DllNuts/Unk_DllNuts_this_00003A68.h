#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_THIS_00003A68_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_THIS_00003A68_H

#include "types.h"
#include "Unk_main_LytUtil.h"

class Unk_main_flow_00111AFC_A0;

// The names are guesses: only the offsets are the game's (DllNuts:00003A68).
struct Unk_DllNuts_3A68_Info {
    u32 m_index;    // +0x0, selects the threshold record and the pane row
    u8 unk_4[8];
    u16 m_count;    // +0xc
    u8 m_e;         // +0xe
};

struct Unk_DllNuts_3A68_Owner {
    u8 unk_0[0x44];
    u32 m_44;
    u32 m_48;
    Unk_DllNuts_3A68_Info *m_4c;
};

// the object: vtable word, the app::util::LytUtil part, then its own fields
struct Unk_DllNuts_this_00003A68 {
    u32 m_0;
    app::util::LytUtil m_lyt;             // +0x4
    Unk_DllNuts_3A68_Owner *m_c;        // +0xc
    Unk_main_flow_00111AFC_A0 *m_10;    // +0x10
    u8 unk_14[8];
    u8 m_1c;
    u8 unk_1d[3];
    s32 m_20;
    u8 unk_24[4];
    u32 m_28;
    u8 unk_2c[6];
    u8 m_32;
    u8 unk_33[5];
    u8 m_38;
};

struct Unk_DllNuts_3A68_Panes {
    u32 m_a[5];
    u32 m_b[5];
};

// data_DllNuts_0000D498
struct Unk_DllNuts_D498 {
    u32 unk_0[4];
    Unk_DllNuts_3A68_Panes m_10[4];  // by m_index
    u32 m_b0[5];
    s32 m_c4[7];                     // by m_32
    s32 m_e0[7];                     // by m_32
};

// data_DllNuts_0000D594, records of 0x318 bytes by m_index
struct Unk_DllNuts_D594 {
    s32 m_0[7];          // thresholds
    s32 m_1c[7];         // by m_32
    s8 m_38[8];          // by m_32
    s32 m_40[7][26];     // by m_32, count of each item
};

#endif
