// The record 0x004A78A4 builds from a source description. Names are guesses: only the offsets are the game's.
#ifndef INCLUDE_MAIN_UNK_MAILRECORD_004A78A4_H
#define INCLUDE_MAIN_UNK_MAILRECORD_004A78A4_H

#include "types.h"

struct Unk_Text_004A78A4 {
    u32 m_00;
    const u16 *m_04;
};

struct Unk_RecordSource_004A78A4 {
    u64 m_00;
    u32 m_08;
    u32 m_0c;
    u8 m_10;
    u16 m_12;
    u8 m_14;
    u8 m_15lo : 4;
    u8 m_15hi : 4;
    u8 m_16;
    u8 m_17;
    u16 m_18;
    u16 m_1a;
    u16 m_1c;
    u16 m_1e;
    u32 m_20;
    u16 m_24;
    u16 m_26;
    const u16 *m_28;
    Unk_Text_004A78A4 *m_2c;
};

struct Unk_Record_004A78A4 {
    u64 m_00;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u16 m_18;
    u8 m_1a;
    u8 m_1blo : 4;
    u8 m_1bhi : 4;
    u8 m_1c;
    u8 m_1d;
    u16 m_1e;
    u16 m_20;
    u16 m_22;
    u16 m_24;
    u32 m_28;
    u16 m_2c;
    u16 m_2e;
    u16 m_name[13];
    u16 m_4a[0x14];
};

#endif
