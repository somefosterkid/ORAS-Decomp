#ifndef MAIN_UNK_00437910_H
#define MAIN_UNK_00437910_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

// a 0x1E-byte record, the ring's elements
struct Unk_00437910_Entry {
    u8 unk_0[0x1E];
};

// the local copy of one record (0x24 bytes; the id is the low byte of the first word)
struct Unk_00437910_Copy {
    u32 m_word0;
    u8 unk_4[0x20];
};

class Unk_00437910 {
public:
    u8 sub_00437910();
    u8 sub_00437918(u32 index);
    u8 sub_004379A8(u32 index);
    u32 sub_00437A18();

    u8 unk_0[0x48];
    u8 m_ids48[10];
    u8 unk_52[0xA];
    Unk_00437910_Entry* m_entries5C;
    u32 m_ringSize60;
    u32 m_ringStart64;
    u32 m_count68;
    u32 m_values6C[10];
    u8 unk_94[0xB];
    u8 m_9f;
};

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
void sub_00300CDC(void* dst, const void* src, u32 n);   // memcpy

#endif
