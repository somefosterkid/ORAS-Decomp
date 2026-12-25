#ifndef UNK_MAIN_00113720_H
#define UNK_MAIN_00113720_H

#include "types.h"
#include "main/Unk_003B62C8.h"

// One of the five 0x40-byte entries at the start; the constructor clears m_38 of each.
struct Unk_main_00113720_Entry {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3C[4];
};

// Built by code.bin:00113720 (name unknown): five entries, a queue of small ids and the unlock flags.
struct Unk_main_00113720 {
    Unk_main_00113720_Entry m_entries[5];
    u8 m_140[15];  // queue, taken from the front by 00408780
    u8 unk_14F;
    u32 m_150;     // number of ids in m_140
    u8 unk_154[6];
    u8 m_15a;      // starts at 2
    u32 m_15c;     // bit 6 + n: flag n was set after the first check
    u16 m_160;     // bit kind * 3 + index: the count reached 3
    s8 m_162;
    bool m_163;    // the first check is done
    u8 m_164;
};

// The three count tables read by 00409098, three u8 entries each.
struct Unk_main_00409098_Counts {
    u8 unk_0[0xB4];
    u8 m_b4[4];
    u8 m_b8[4];
    u8 m_bc[4];
};

extern "C" {
u32 sub_main_004D3628(Unk_003B62C8 *party);                                    // returns m_19
Unk_main_vtable_005DE8D4 *sub_main_004D38E0(Unk_003B62C8 *party, u32 index);
s8 sub_main_004D2D84(Unk_main_vtable_005DE8D4 *mon, s32 a);
u32 sub_main_004EA8BC(Unk_main_00409098_Counts *counts, s32 index);            // m_b4[index]
u32 sub_main_004EA8C8(Unk_main_00409098_Counts *counts, s32 index);            // m_b8[index]
u32 sub_main_004EA8D4(Unk_main_00409098_Counts *counts, s32 index);            // m_bc[index]
}

#endif
