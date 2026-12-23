#ifndef UNK_MAIN_003EDFEC_H
#define UNK_MAIN_003EDFEC_H

#include "types.h"
#include "MainFloat8.h"
#include "main/Unk_sub_004E88BC_Arg0.h"

// Records copied by sub_main_003EDFEC from the object it holds.
struct Unk_main_003EDFEC_Big {
    u8 _00000[0x20400];
    Unk_sub_004E88BC_Arg0 m_20400;
};

struct Unk_main_003EDFEC_Source {
    Unk_main_003EDFEC_Big *m_00;
    u8 _04[0xE4];
    MainFloat8 m_E8;
    MainFloat6 m_108;
};

struct Unk_main_003EDFEC_Sub {
    Unk_main_003EDFEC_Source *m_00;
    union {
        MainFloat8 m_04;
        u8 m_04kind;  // the game writes 2 over the first byte after the copy
    };
    MainFloat6 m_24;
    u8 m_3C;
    u8 _3D[2];
    u8 m_3F;
    u8 m_40;
};

struct Unk_main_003EDFEC_Owner {
    u8 _00[0x20];
    Unk_main_003EDFEC_Sub m_20;
};

#endif
