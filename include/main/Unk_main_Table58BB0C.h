#ifndef MAIN_UNK_MAIN_TABLE58BB0C_H
#define MAIN_UNK_MAIN_TABLE58BB0C_H

#include "types.h"

// Names guessed: seven 0x1c-byte rows (m_14 == -1 marks an unused row) and a parallel word array at +0xc4.
struct Unk_main_Row58BB0C {
    u32 m_0;
    u8 m_pad04[0x10];
    s32 m_14;
    u8 m_pad18[4];
};

struct Unk_main_Table58BB0C {
    Unk_main_Row58BB0C m_rows[7];
    u8 m_pad_c0[4 + 0xc0 - 7 * 0x1c];
    u32 m_c4[7];
};

extern Unk_main_Table58BB0C data_0058BB0C;

#endif
