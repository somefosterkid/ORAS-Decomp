#ifndef INCLUDE_DLLSANGOZUKAN_UNK_000153D4_H
#define INCLUDE_DLLSANGOZUKAN_UNK_000153D4_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_GameData.h"

struct Unk_DllSangoZukan_Self {
    u8 unk_0[0x18];
    Unk_DllSangoZukan_GameData **m_18;
};
struct Unk_DllSangoZukan_Species {
    u16 m_species;
    u8 m_form;
    u8 m_3;
};
struct Unk_DllSangoZukan_Key {
    union {
        u32 m_0word;
        Unk_DllSangoZukan_Species m_0;
    };
    union {
        u32 m_4;
        struct {
            s8 m_4lo;   // DllSangoZukan:0x00011C70 writes the two bytes apart
            u8 m_4hi;
        } m_4b;
    };
    u32 m_8;
};
// the entry DllSangoZukan:0x000153D4 fills
struct Unk_DllSangoZukan_Entry {
    Unk_DllSangoZukan_Key m_0;
    u8 m_c;                    // 0 seen list, 1 and 2 the other states
    u8 unk_d;
    u16 m_e;
    u32 m_10;
    u32 unk_14;
    u32 m_18;
    u32 unk_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u16 m_2c;
    u16 m_2e;
    u16 m_30;
    u8 m_32;
    u8 m_33;
    u8 m_34[0xb4];
};

#endif
