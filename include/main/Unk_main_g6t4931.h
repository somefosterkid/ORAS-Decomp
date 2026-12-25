#ifndef INCLUDE_MAIN_UNK_MAIN_G6T4931_H
#define INCLUDE_MAIN_UNK_MAIN_G6T4931_H

#include "types.h"
#include "main/Unk_main_struct_0048B320.h"
#include "main/Unk_main_struct_0048B4D8.h"
#include "main/Unk_main_struct_0048BCB4_A3.h"

struct Unk_main_struct_0048CDF8_C {
    u8 unk_0[0x128];
    Unk_main_struct_0048B320 m_128;
};

struct Unk_main_struct_0048CDF8 {
    u8 unk_0[0x8];
    Unk_main_struct_0048B4D8 *m_8;
    Unk_main_struct_0048CDF8_C *m_c;
    u8 unk_10[0x4];
    Unk_main_struct_0048BCB4_A3 m_14;
    u8 m_1c;
    u8 unk_1d[0x23];
    void *m_40;
};

#endif
