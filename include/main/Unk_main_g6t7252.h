#ifndef INCLUDE_MAIN_UNK_MAIN_G6T7252_H
#define INCLUDE_MAIN_UNK_MAIN_G6T7252_H
#include "types.h"

// objects of the batch that have no class yet; names are ours

// argument 1 of 0x0048C530: two floats the caller reads back
struct Unk_main_0048C530_Out {
    f32 m_00;
    f32 m_04;
};

// argument 2 of 0x0048C530: a mode byte and a float
struct Unk_main_0048C530_Src {
    u8 m_00;
    f32 m_04;
};

// argument 3 of 0x0048C530: a kind byte and a blend weight
struct Unk_main_0048C530_Blend {
    u8 m_00;
    f32 m_04;
};

#endif
