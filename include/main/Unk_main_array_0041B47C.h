#ifndef G6_UNK_MAIN_ARRAY_0041B47C_H
#define G6_UNK_MAIN_ARRAY_0041B47C_H

#include "types.h"

// heap array of words with its length
struct Unk_main_words_0041B47C {
    s32 *m_data;
    u32 m_size;
};
// object returned by sub_main_00369E4C
struct Unk_main_scene_0041B47C {
    u8 m_pad0[0x14];
    Unk_main_words_0041B47C m_14;
    u8 m_pad1c[0xc];
    u8 m_28;
};
struct Unk_main_heapowner_0041B47C {
    u32 m_0;
    void *m_heap;
};
struct Unk_main_self_0041B47C {
    u8 m_pad0[0x4f];
    u8 m_4f;
    u8 m_pad50[0x4];
    s32 m_54;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
};

#endif
