#ifndef INCLUDE_MAIN_UNK_MAIN_004172A0_H
#define INCLUDE_MAIN_UNK_MAIN_004172A0_H

#include "types.h"

// Source handle and buffer read in 0x40-byte chunks. Names are guesses.
struct Unk_004172A0_Src {
    void* m_handle;
    void* m_buffer;
};

struct Unk_004172A0_Pos {
    s32 m_size;
    s32 m_pos;
};

struct Unk_004172A0_Stream {
    u8 m_pad0[4];
    u8 m_active;                 // +0x4
    u8 m_pad5[3];
    u8 m_quiet;                  // +0x8
    u8 m_pad9[7];
    Unk_004172A0_Src m_src;      // +0x10
    Unk_004172A0_Pos m_chunk;    // +0x18
    s32 m_total;                 // +0x20
    s32 m_count;                 // +0x24
};

extern "C" s32 sub_main_001F5EBC(s32* outSize, void* handle, void* buffer, s32 size);
extern "C" void sub_main_001F5DF8(void* handle);
extern "C" void sub_main_0041554C(s32 result);

#endif
