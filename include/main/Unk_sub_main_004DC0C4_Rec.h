// The 0x188-byte stack record sub_main_004DC0C4 builds and hands to sub_main_004DCB44 (names are guesses).
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004DC0C4_REC_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004DC0C4_REC_H

#include "types.h"

// element built by the constructor at code.bin 0x0012ADF8
struct Unk_sub_main_0012ADF8 {
    Unk_sub_main_0012ADF8();
    u32 m_0[3];
    u32 m_c;
    u32 m_10[2];
};

struct Unk_sub_main_004DC0C4_Rec {
    Unk_sub_main_0012ADF8 m_0[16];
    u32 m_180;
    u32 m_184;   // 0x188 bytes: the frame of its caller (0x004DC028) put their next local at +0x188
};

#endif
