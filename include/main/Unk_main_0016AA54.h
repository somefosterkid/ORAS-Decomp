#ifndef MAIN_UNK_MAIN_0016AA54_H
#define MAIN_UNK_MAIN_0016AA54_H

#include "types.h"
#include "main/Unk_main_0016A820.h"

// Four words of packed fields, checked and copied by sub_main_0016AA54.
struct Unk_main_0016AA54 {
    u32 m_00_0 : 6;
    u32 m_00_6 : 2;
    u32 m_00_8 : 3;
    u32 m_00_11 : 6;
    u32 m_00_17 : 3;
    u32 m_00_20 : 4;
    u32 m_00_24 : 3;
    u32 m_00_27 : 2;
    u32 m_00_29 : 2;
    u32 m_00_31 : 1;

    u32 m_04_0 : 6;
    u32 m_04_6 : 7;
    u32 m_04_13 : 4;
    u32 m_04_17 : 5;
    u32 m_04_22 : 6;
    u32 m_04_28 : 2;
    u32 m_04_30 : 2;

    u32 m_08_0 : 5;
    u32 m_08_5 : 5;
    u32 m_08_10 : 1;
    u32 m_08_11 : 2;
    u32 m_08_13 : 2;
    u32 m_08_15 : 2;
    u32 m_08_17 : 2;
    u32 m_08_19 : 3;
    u32 m_08_22 : 3;
    u32 m_08_25 : 3;
    u32 m_08_28 : 3;
    u32 m_08_31 : 1;

    u32 m_0C_0 : 3;
    u32 m_0C_3 : 2;
    u32 m_0C_5 : 3;
    u32 m_0C_8 : 24;
};

extern "C" s32 sub_main_0016AA54(Unk_main_0016AA54 *dst, const Unk_main_0016AA54 *src);

#endif
