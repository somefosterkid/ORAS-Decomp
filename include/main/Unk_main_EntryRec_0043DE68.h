#ifndef INCLUDE_MAIN_UNK_MAIN_ENTRYREC_0043DE68_H
#define INCLUDE_MAIN_UNK_MAIN_ENTRYREC_0043DE68_H
#include "types.h"
// g6t1004: the record code.bin 0x0043DE68 stamps (twin of the 0x0043E348 Unk_TimeStamp writer): a head word with a
// 7-bit kind in bits 24-30 and a flag in bit 31, the converted time at +4, and two 0x28-byte blocks (+0x70 gets a
// copy of +0x98 after the last byte of +0x98 is set to 0x6c). Names are guesses.
struct Unk_main_EntryBlock_0043DE68 {
    f32 m_00[9];
    u8 m_24[3];
    u8 m_27;
};
struct Unk_main_EntryRec_0043DE68 {
    u32 m_low : 24;
    u32 m_kind : 7;
    u32 m_flag : 1;
    u32 m_time;
    u8 pad_08[0x68];
    Unk_main_EntryBlock_0043DE68 m_70;
    Unk_main_EntryBlock_0043DE68 m_98;
};
#endif
