#ifndef INCLUDE_UNK_DLLTOWNMAP_THIS_00007130_H
#define INCLUDE_UNK_DLLTOWNMAP_THIS_00007130_H

#include "types.h"

struct Unk_DllTownmap_this_00007130 {
    u8 pad_0[0x94];
    void* m_94;
    u8 pad_98[0x1c];
    struct Unk_DllTownmap_TableB* m_b4;
    u8 pad_b8[4];
    struct Unk_DllTownmap_Table* m_bc;
    void* m_c0;
};

struct Unk_DllTownmap_Entry00005EE4 {
    u8 pad_0[0x140];
    u32 m_140;
    u32 m_144;
};

struct Unk_DllTownmap_Ref00007130 {
    u16 m_0;
    u8 pad_2[2];
    u16 m_4;
};

struct Unk_DllTownmap_Row {
    u32 m_id;
    u8 pad_4[6];
    u8 m_flag;
    u8 pad_b[0x28 - 0xb];
};

struct Unk_DllTownmap_Table {
    u8 pad_0[0xb8];
    Unk_DllTownmap_Row m_rows[31];
    u32 m_590;
};

struct Unk_DllTownmap_RowB {
    u16 m_id;
    u8 pad_2[2];
    u32 m_flag;
    u8 pad_8[0xa0 - 8];
};

struct Unk_DllTownmap_TableB {
    u8 pad_0[0xb4];
    Unk_DllTownmap_RowB m_rows[1];
    u8 pad_154[0x32b0 - 0xb4 - 0xa0];
    u32 m_32b0;
};

#endif
