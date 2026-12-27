//@flags: fpreg
//! 0x001EFF84 sub_main_001EFF84
#include "types.h"
#include "main/Unk_main_00496C78.h"

extern const u16 data_00581C18[];
extern const u16 data_00581C2E[];
extern const u16 data_00581C36[];
extern const u16 data_00581C3E[];
extern const u16 data_00581C46[];
extern const u16 data_00581CC0[];
extern const u16 data_00581CD0[];
extern const u16 data_00581CF0[];
extern const u16 data_00581D10[];
extern const u16 data_00581D20[];
extern const u16 data_00581D30[];
extern const u16 data_00581D40[];
extern const u16 data_00581D50[];
extern const u16 data_00581D70[];
extern const u16 data_00581D90[];
extern const u16 data_00581DA0[];

static inline u16 Pick(const u16* table, u64 bits, int shift, u32 mask) {
    u32 value = (u32)(bits >> shift);
    return table[value &= mask];
}

extern "C" void sub_main_001EFF84(u64 bits, Unk_00496C78_Codes* dst) {
    Unk_00496C78_Codes codes;
    Unk_00496C78_Blocks blocks;
        s32 h1;
        s32 h0;
    if (bits & 1) {
        h0 = 0x20;
        sub_0049EF14(&blocks);
        codes.m_blocks = blocks;
        codes.m_codes[0] = Pick(data_00581C2E, bits, 5, 3);
        h1 = Pick(data_00581CC0, bits, 7, 7);
        codes.m_codes[1] = h1;
        codes.m_codes[2] = 6;
        codes.m_codes[3] = Pick(data_00581C18, bits, 1, 1);
        codes.m_codes[4] = data_00581C18[h0 + ((u32)(bits >> 2) & 7)];
        codes.m_codes[5] = 0x29;
        codes.m_codes[6] = Pick(data_00581CD0, bits, 10, 0xf);
        codes.m_codes[7] = Pick(data_00581CF0, bits, 14, 0xf);
        codes.m_codes[9] = Pick(data_00581D10, bits, 18, 7);
        codes.m_codes[10] = Pick(data_00581D20, bits, 21, 7);
        codes.m_codes[11] = Pick(data_00581C36, bits, 24, 3);
        sub_main_00498D64(dst, &codes);
    } else {
        sub_00498E08(&blocks);
        codes.m_blocks = blocks;
        codes.m_codes[0] = Pick(data_00581C3E, bits, 5, 3);
        codes.m_codes[1] = Pick(data_00581D40, bits, 7, 7);
        codes.m_codes[2] = 0xb;
        codes.m_codes[3] = 0x17;
        codes.m_codes[4] = Pick(data_00581D30, bits, 2, 7);
        codes.m_codes[5] = 0x1e;
        codes.m_codes[6] = Pick(data_00581D50, bits, 10, 0xf);
        codes.m_codes[7] = Pick(data_00581D70, bits, 14, 0xf);
        codes.m_codes[8] = Pick(data_00581D90, bits, 18, 7);
        codes.m_codes[9] = Pick(data_00581DA0, bits, 21, 7);
        codes.m_codes[10] = Pick(data_00581C46, bits, 24, 3);
        sub_main_004959A8(dst, &codes);
    }
}
