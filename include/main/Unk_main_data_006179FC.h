#ifndef INCLUDE_UNK_MAIN_DATA_006179FC_H
#define INCLUDE_UNK_MAIN_DATA_006179FC_H

#include "types.h"

// a record of the table behind data_006179FC (names are guesses)
struct Unk_main_Rec_006179FC {
    u8 unk_0[0x1c];
    u16 m_1c;
    u8 unk_1e[2];
    u8 m_20;
    u8 unk_21[0x2f];
};
struct Unk_main_data_006179FC {
    u32 m_0;
    Unk_main_Rec_006179FC *m_4;
};
extern Unk_main_data_006179FC data_006179FC;

#endif
