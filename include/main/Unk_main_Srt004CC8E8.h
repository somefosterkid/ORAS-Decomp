#ifndef MAIN_UNK_MAIN_SRT004CC8E8_H
#define MAIN_UNK_MAIN_SRT004CC8E8_H
#include "types.h"
#include "Vec3.h"
// The types of code.bin 0x004CC8E8. Names are guesses.
struct Unk_main_Srt24 {
    Vec3 m_scale;
    Vec3 m_rot;
    Vec3 m_trans;
    Unk_main_Srt24(const Vec3 &scale, const Vec3 &rot, const Vec3 &trans)
        : m_scale(scale), m_rot(rot), m_trans(trans) {}
};
struct Unk_main_Rec004C4178 {
    u32 m_flags;
};
struct Unk_main_Table004C4178 {
    u32 m_0;
};
struct Unk_main_Owner004CC8E8 {
    u8 m_pad0[0x20];
    Unk_main_Table004C4178 m_20;
};
#endif
