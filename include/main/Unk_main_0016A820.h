#ifndef MAIN_UNK_MAIN_0016A820_H
#define MAIN_UNK_MAIN_0016A820_H

#include "types.h"

// Four words of packed fields, checked and copied by sub_main_0016A820.
struct Unk_main_0016A820 {
    u32 m_00_0 : 6;
    u32 m_00_6 : 2;
    u32 m_00_8 : 3;
    u32 m_00_11 : 5;
    u32 m_00_16 : 3;
    u32 m_00_19 : 4;
    u32 m_00_23 : 3;
    u32 m_00_26 : 2;
    u32 m_00_28 : 2;
    u32 m_00_30 : 2;

    u32 m_04_0 : 6;
    u32 m_04_6 : 5;
    u32 m_04_11 : 3;
    u32 m_04_14 : 5;
    u32 m_04_19 : 4;
    u32 m_04_23 : 4;
    u32 m_04_27 : 2;
    u32 m_04_29 : 3;

    u32 m_08_0 : 1;
    u32 m_08_1 : 3;
    u32 m_08_4 : 3;
    u32 m_08_7 : 3;
    u32 m_08_10 : 4;
    u32 m_08_14 : 4;
    u32 m_08_18 : 3;
    u32 m_08_21 : 3;
    u32 m_08_24 : 2;
    u32 m_08_26 : 3;
    u32 m_08_29 : 3;

    u32 m_0C;
};

// Unpacked form of the record: indices are 0 based, -1 for none.
struct Unk_main_0012EDC8 {
    u16 m_00;
    u16 m_02;
    s16 m_04[14];
    s16 m_20[6];
    s16 m_2C[6];
    s16 m_38[2];
    s16 m_3C[2];
};

// Working copy of the four index groups while the record is unpacked.
struct Unk_main_0012EDC8_Work {
    s16 c[2];
    s16 a[6];
    s16 b[6];
    s16 d[2];
};

extern "C" s32 sub_main_0016A820(Unk_main_0016A820 *dst, const Unk_main_0016A820 *src);

#endif
