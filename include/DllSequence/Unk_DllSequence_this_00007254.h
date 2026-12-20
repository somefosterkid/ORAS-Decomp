#ifndef INCLUDE_UNK_DLLSEQUENCE_THIS_00007254_H
#define INCLUDE_UNK_DLLSEQUENCE_THIS_00007254_H
#include "types.h"
#include "Vec3.h"

// One 0x18-byte table entry; the game reads the word at +8 (offset 0x10 in the C140 variant).
struct Unk_DllSequence_Entry_00007254 {
    u32 unk_0[2];
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
};

// Moving-point step object (DllSequence:0x7254 / 0x79FC / 0xC140): position, per-frame velocity and a step delta.
class Unk_DllSequence_this_00007254 {
public:
    u8 unk_0[0x10];
    Unk_DllSequence_Entry_00007254 *m_10;
    u8 unk_14[4];
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    u8 unk_24[8];
    Vec3 m_pos;
    Vec3 m_vel;
    Vec3 m_delta;
};
#endif
