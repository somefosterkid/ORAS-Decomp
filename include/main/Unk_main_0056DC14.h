#ifndef INCLUDE_MAIN_UNK_MAIN_0056DC14_H
#define INCLUDE_MAIN_UNK_MAIN_0056DC14_H

#include "types.h"
#include "Unk_KeyLerp.h"
#include "main/Unk_Obj3035F4.h"

// the transform animation sub_main_0056DC14 samples (names are guesses): a flag says whether a slot holds a
// constant or a key track
union Unk_main_0056DC14_Slot {
    f32 value;
    Unk_KeyAnim *anim;
};
struct Unk_main_0056DC14_Anim {
    u8 unk_0[8];
    u32 m_8;                       // flags
    Unk_main_0056DC14_Slot m_c[3];   // scale
    Unk_main_0056DC14_Slot m_18[3];  // rotation
    Unk_main_0056DC14_Slot m_24[3];  // translation
};
struct Unk_main_0056DC14_Result {
    u32 m_0;                       // flags
    f32 m_4;
    f32 m_8;
    f32 m_c;
    Unk_Obj3035F4 m_10;
};

#endif
