#ifndef INCLUDE_MAIN_UNK_SOUNDARCHIVEFILE_H
#define INCLUDE_MAIN_UNK_SOUNDARCHIVEFILE_H

#include "types.h"

// readers of the sound archive binary: blocks found by offsets relative to their own start; names guessed

// an item of a reference table: the offset counts from the table
struct Unk_SndRef {
    u16 type;
    u16 pad_2;
    s32 offset;
};

struct Unk_SndRefTable {
    u32 count;
    Unk_SndRef item[1];
};

// an item of the string table: the offset counts from the string section's table
struct Unk_SndStringRef {
    u16 type;
    u16 pad_2;
    s32 offset;
    u32 size;
};

struct Unk_SndStringTable {
    u32 count;
    Unk_SndStringRef item[1];
};

struct Unk_SndStringSection {
    u32 m_0;
    s32 m_4;    // offset of the string table
};

// the info section: the offsets of its tables
struct Unk_SndArchiveHeader {
    u32 m_0;
    s32 m_4;
    u8 pad_8[0x14];
    s32 m_1c;
    u32 m_20;
    s32 m_24;
};

struct Unk_SndSoundBlock;

// what the detail block of a sound holds
struct Unk_SndDetail {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

#endif
