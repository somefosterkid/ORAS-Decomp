#ifndef MAIN_UNK_REC_004835BC_H
#define MAIN_UNK_REC_004835BC_H
#include "types.h"
#include "Vec3.h"

// A light/camera-like setting: each value of at least 1e8 means "not given" (from the current
// record below 2e8, else from the default record). Names are guesses.
struct Unk_Rec_004835BC {
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
    f32 m_1c;
    f32 m_20;
    u8 m_24;
    u8 m_25;

    Unk_Rec_004835BC(const Unk_Rec_004835BC &o)
        : m_0(o.m_0), m_4(o.m_4), m_10(o.m_10), m_1c(o.m_1c), m_20(o.m_20), m_24(o.m_24), m_25(o.m_25) {}
};

struct Unk_Owner_004835BC {
    Unk_Rec_004835BC m_0;
    Unk_Rec_004835BC m_28;
    u8 pad_50[0xcc - 0x50];
    f32 m_cc[3][4];
};

extern "C" void sub_main_001452D4(Vec3 *out, const f32 (*m)[4], const Vec3 *v);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
#endif
