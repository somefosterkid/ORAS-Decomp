#ifndef INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00014924_H
#define INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00014924_H

// from lovinitvernon/oras-decomp (CC0), src/DllTitle/unsorted/f_DllTitle_00014924.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllTitle_00014924__DllTitle_0x00014924.cpp
#include "types.h"

typedef unsigned long long u64;

// Every struct, member and helper name is a guess; only the offsets, values and calls are the game's.

struct Unk_DllTitle_Allocator_f_DllTitle_00014924 {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 alignment);
};

struct Unk_DllTitle_Head {
    u32 unk_0;
    u32 m_flags;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllTitle_Sample {
    Unk_DllTitle_Head m_head;
    void* m_data;
    u32 unk_14;
};

struct Unk_DllTitle_Codec {
    u32 unk_0[2];
    s32 m_kind;
    u32 unk_C[7];
};

struct Unk_DllTitle_Track {
    s32 m_id;
    u32 unk_4;
};

struct Unk_DllTitle_Source {
    void* m_reader;
};

struct Unk_DllTitle_Loader {
    u8 pad_0[0xC];
    u32 m_state;
    u32 unk_10;
    Unk_DllTitle_Allocator_f_DllTitle_00014924* m_allocator;
    Unk_DllTitle_Source* m_source;
    u8 pad_1C[0x1B0];
    s32 m_count;
    Unk_DllTitle_Sample m_samples[8];
    u8 pad_290[4];
    Unk_DllTitle_Track m_tracks[7];
    u8 pad_2CC[4];
    u32 m_ids[8];
    s32 m_codecCount;
    u8 pad_2F4[0x20];
    Unk_DllTitle_Codec m_codecs[8];
    s32 m_codecIds[8];
    u8 pad_474[0xE4];
    u32 m_errors;
};

#endif
