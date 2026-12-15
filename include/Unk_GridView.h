#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_GridViewData {
    u8 unk_0[0x20];
    u8 *m_20;
    u8 unk_24[8];
    s32 m_2c;
};

struct Unk_GridViewHost {
    u8 unk_0[0xC];
    Unk_GridViewData *m_c;
};

class Unk_GridView {
    u8 unk_0[0x11];
    u8 m_11;
    u8 unk_12[2];
    void *m_14;
    u8 unk_18[4];
    Unk_GridViewHost *m_1c;
    u8 unk_20[0x6C];
    s32 m_8c;
    s32 m_90;
    u8 unk_94[10];
    s16 m_9e;
    u8 unk_a0[2];
    s16 m_a2;
    s16 m_a4;
    u8 unk_a6[4];
    u16 m_aa;
    u8 unk_ac[0x1C];
    s16 m_c8;
    u8 unk_ca[4];
    u16 m_ce;
    u8 unk_d0[0x38];
    u8 m_108;
    u8 unk_109[3];
    s32 m_10c;
    s32 Row();
public:
    bool sub_004C5ECC();
    u32 sub_004C5F08();
    s32 sub_004C5F58();
    bool sub_004C5FDC(s32 a, s32 b);
};
