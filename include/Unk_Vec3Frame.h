#ifndef UNK_VEC3FRAME_H
#define UNK_VEC3FRAME_H
#include "types.h"

#include "Vec3.h"

// three words copied one by one with core registers (code.bin 0x0012C4B8): not float data, so not a Vec3.
struct Unk_Vec3FrameKey {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// a key plus two unit vectors (0, 0, 1) and (0, 1, 0) set by code.bin 0x0012C4B8 (g6t327); names are guesses.
struct Unk_Vec3Frame {
    u16 m_0;
    u16 m_2;
    Unk_Vec3FrameKey m_key;  // 0x04
    f32 m_10;  // fieldinfer: was u32, 1 fn (asm)
    Vec3 m_front;           // 0x14
    Vec3 m_up;              // 0x20
};

#endif
