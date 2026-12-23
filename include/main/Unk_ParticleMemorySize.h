#ifndef MAIN_UNK_PARTICLEMEMORYSIZE_H
#define MAIN_UNK_PARTICLEMEMORYSIZE_H
// The work-memory size calculation of sub_main_004BB438: six byte totals (one per arena) followed by one
// (count, bytes) pair per array. All names are guesses.
#include "types.h"

struct Unk_MemoryArrayInfo {
    u32 m_num;
    u32 m_size;
};

struct Unk_ParticleMemorySize {
    u32 m_total[6];
    Unk_MemoryArrayInfo m_array[9];
    void Clear() {
        m_total[0] = 0;
        m_total[1] = 0;
        m_total[2] = 0;
        m_total[3] = 0;
        m_total[4] = 0;
        m_total[5] = 0;
        m_array[0].m_num = 0;
        m_array[0].m_size = 0;
        m_array[1].m_num = 0;
        m_array[1].m_size = 0;
        m_array[2].m_num = 0;
        m_array[2].m_size = 0;
        m_array[3].m_num = 0;
        m_array[3].m_size = 0;
        m_array[4].m_num = 0;
        m_array[4].m_size = 0;
        m_array[5].m_num = 0;
        m_array[5].m_size = 0;
        m_array[6].m_num = 0;
        m_array[6].m_size = 0;
        m_array[7].m_num = 0;
        m_array[7].m_size = 0;
        m_array[8].m_num = 0;
        m_array[8].m_size = 0;
    }
};

struct Unk_ParticleEntry {
    u32 m_unk00;
    u32 m_num04;
    u32 m_unk08[3];
    u32 m_flags14;
    u32 m_unk18;
};

struct Unk_ParticleResource {
    u8 m_unk00;
    u8 m_type01;
    u8 m_unk02[0x36];
    u16 m_num38;
    u8 m_unk3A[0x2e];
    Unk_ParticleEntry *m_entries68;
    u32 m_entryNum6C;
    u8 m_unk70[4];
    u16 m_num74;
    u8 m_unk76[0xa];
    u32 m_bitNum80;
};

#endif
