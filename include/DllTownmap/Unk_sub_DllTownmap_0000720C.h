#ifndef INCLUDE_DLLTOWNMAP_UNK_SUB_DLLTOWNMAP_0000720C_H
#define INCLUDE_DLLTOWNMAP_UNK_SUB_DLLTOWNMAP_0000720C_H
#include "types.h"

struct Unk_List720C;
struct Unk_Layout720C;
struct Unk_SpotList720C;

struct Unk_Entry720C {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u8 pad_6[4];
    u16 m_a;
    u16 m_c;
};

struct Unk_Ui720C {
    u8 pad_0[0x5C];
    Unk_Layout720C *m_5c;
    u8 pad_60[0x1C];
    Unk_List720C *m_7c;
};

struct Unk_Spot720C {
    u8 pad_0[0x140];
    u32 m_140;
    u32 m_144;
};

struct Unk_RowB4_720C {
    u16 m_id;
    u16 pad_2;
    s32 m_flag;
    u8 pad_8[0x98];
};

struct Unk_TableB4_720C {
    u8 pad_0[0xB4];
    Unk_RowB4_720C m_rows[79];
    u8 pad_3214[0x9C];
    u32 m_count;
};

struct Unk_RowBC_720C {
    u32 m_id;
    u8 pad_4[6];
    u8 m_flag;
    u8 pad_b[0x1D];
};

struct Unk_TableBC_720C {
    u8 pad_0[0xB8];
    Unk_RowBC_720C m_rows[31];
    u32 m_count;
};

struct Unk_RowB8_720C {
    u32 m_id;
    u8 pad_4[8];
    s32 m_flag;
};

struct Unk_TableB8_720C {
    u8 pad_0[0xB0];
    Unk_RowB8_720C m_rows[100];
    u32 m_count;
};

struct Unk_Self720C {
    u8 pad_0[0x94];
    Unk_List720C *m_94;
    u8 pad_98[0xC];
    Unk_Ui720C *m_a4;
    u8 pad_a8[0xC];
    Unk_TableB4_720C *m_b4;
    Unk_TableB8_720C *m_b8;
    Unk_TableBC_720C *m_bc;
    Unk_SpotList720C *m_c0;
};

#endif
