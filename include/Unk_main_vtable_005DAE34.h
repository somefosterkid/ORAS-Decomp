#ifndef UNK_MAIN_VTABLE_005DAE34_H
#define UNK_MAIN_VTABLE_005DAE34_H

#include "types.h"

// Names are guesses; offsets are the game's.
// The shared network state: a flag byte at +1 and a handle at +0xC.
struct Unk_main_NetState {
    u8 m_0;
    u8 m_1;
    u8 m_pad2[0xA];
    u32 m_0c;
};

extern Unk_main_NetState data_006172A8;

extern "C" s32 sub_002C57A0(u32* handle, s32 arg);
extern "C" s32 sub_002C5B58(u32* handle, s32 a, s32 b);

s32 sub_002C3B48(s32 x);
s32 sub_002C4430(s32 x);

#endif
