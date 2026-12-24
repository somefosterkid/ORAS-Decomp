#ifndef UNK_MAIN_REC005A45B0_H
#define UNK_MAIN_REC005A45B0_H

#include "types.h"

// The 0x4c-byte default settings record at code.bin:005A45B0; callers copy it and change a few
// fields before handing it to sub_00371A10. Only the written fields are known.
struct Unk_main_Rec005A45B0 {
    u32 m_0;
    u8 unk_4[0x38];
    s16 m_3c;
    s16 m_3e;
    u8 m_40;
    u8 unk_41[0x6];
    u8 m_47;
    u8 m_48;
    u8 unk_49[0x3];
};

extern "C" const Unk_main_Rec005A45B0 data_005A45B0;

#endif
