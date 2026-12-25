#ifndef DLL_KAWAIGARI_SAMPLE_TABLE_H
#define DLL_KAWAIGARI_SAMPLE_TABLE_H
#include "types.h"

// Data of sub_DllKawaigari_00005398 at data_DllKawaigari_000F1D20: 560 entries with one position and five positions each,
// and the buffer offsets worked out from them. Names are guesses, sizes come from the loop and from where the next part starts.

// Position in a stack of images.
struct KawaigariSamplePos {
    u8 x;
    u8 y;
    u8 plane;
};

struct KawaigariSampleTable {
    u8 unk_0[0xF8];
    s32 m_offset[560];
    s32 m_offsets[560][5];
    s32 m_3578;
    KawaigariSamplePos m_pos[560];
    KawaigariSamplePos m_positions[560][5];
};

#endif
