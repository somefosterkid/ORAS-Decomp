#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00352794_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00352794_H
#include "types.h"
#include "main/Unk_sub_main_004C89BC_Arg0.h"

struct Unk_sub_main_00352794_Vec {
    s32 m_x;
    s32 m_y;
    s32 m_z;
    void Set(s32 x, s32 y, s32 z) {
        m_x = x;
        m_y = y;
        m_z = z;
    }
};

struct Unk_sub_main_00352794_Entry {
    u8 m_pad00[8];
    s32 m_id;
    u8 m_pad0c[0xc];
};

struct Unk_sub_main_00352794_State {
    u8 m_pad00[8];
    bool m_held;
};

struct Unk_sub_main_00352794_Arg0 {
    u8 m_pad00[0x2d];
    s8 m_enabled;
    u8 m_pad2e[0x4e];
    Unk_sub_main_004C89BC_Arg0 *m_hit;
    u8 m_pad80[4];
    Unk_sub_main_00352794_Entry *m_entries;
    u32 m_count;
    u8 m_pad8c[8];
    s32 m_x;
    s32 m_y;
    s16 m_cellW;
    s16 m_cellH;
    u8 m_pada0[8];
    s16 m_cols;
    s16 m_rows;
    u8 m_padac[0x10];
    Unk_sub_main_00352794_Vec m_scroll;
    u8 m_padc8[0x38];
    Unk_sub_main_00352794_State m_state;
};

struct Unk_sub_main_00352794_Data {
    u8 m_pad00[0x3c];
    s32 m_x;
    s32 m_y;
};
#endif
