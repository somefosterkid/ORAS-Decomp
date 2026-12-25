#ifndef INCLUDE_MAIN_UNK_MAIN_RECORD_001E87F8_H
#define INCLUDE_MAIN_UNK_MAIN_RECORD_001E87F8_H

#include "types.h"
#include "main/sub_main_003016E0.h"
// a 0x25C byte record, loaded from an archive by sub_main_001E9914 / 001E9A40 and read by sub_main_001E87F8
struct Unk_main_Record_001E87F8 {
    u8 m_0[10];
    u8 unk_A[0x180];
    u16 m_18A;
    u8 m_18C;
    u8 m_18D;
    u8 unk_18E[8];
    u8 m_196;
    u8 m_197;
    u8 m_198;
    u8 m_199;
    u8 m_19A;
    u8 m_19B;
    u8 unk_19C[8];
    u32 m_1A4;
    u16 m_1A8;
    u8 m_1AA;
    u8 unk_1AB;
    u16 m_1AC;
    u8 unk_1AE[0x94];
    u8 m_242;
    u8 m_243;
    u8 m_244;
    u8 m_245;
    u16 m_246;
    u8 m_248;
    u8 m_249;
    u16 m_24A;
    u8 m_24C;
    u8 m_24D;
    u8 unk_24E[2];
    u32 m_250;
    u8 unk_254[6];
    u16 m_25A;
    Unk_main_Record_001E87F8() { sub_main_003016E0(this, sizeof(*this)); }
};

#endif
