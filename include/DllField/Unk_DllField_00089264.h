#ifndef DLLFIELD_UNK_DLLFIELD_00089264_H
#define DLLFIELD_UNK_DLLFIELD_00089264_H

#include "types.h"
#include "Vec3.h"

class Unk_DllField_00089264;

extern "C" void sub_DllField_00089264(Unk_DllField_00089264 *self);   // recomputes the view from the fields

// the source record copied into the object (DllField:00089508); names are ours
struct Unk_DllField_00089508_Data {
    u8 unk_0[8];
    u32 m_8;
    f32 m_c;
    f32 m_10;
    u8 unk_14[4];
    f32 m_18;
    f32 m_1c;
    f32 m_20;       // degrees
    u32 m_24;
    f32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

// the game compares the rate with 1.0f on its bit pattern
inline s32 Unk_DllField_RateBits(f32 value) {
    union {
        f32 f;
        s32 s;
    } bits;
    bits.f = value;
    return bits.s;
}

struct Unk_DllField_00089508_Anim {
    u8 unk_0[0xa8];
    f32 m_a8;       // rate, kept in 0..1
    void SetRate(f32 v) {
        if (!(v >= 0.0f)) {
            m_a8 = 0.0f;
        } else {
            if (Unk_DllField_RateBits(v) > 0x3f800000) {
                v = 1.0f;
            }
            m_a8 = v;
        }
    }
};

struct Unk_DllField_00089508_Owner {
    u8 unk_0[0x14];
    u32 m_14;
    u8 unk_18[0xa88];
    Unk_DllField_00089508_Anim *m_aa0;
};

class Unk_DllField_00089264 {
public:
    u8 unk_0[0xa4];
    u32 m_a4;
    u8 unk_a8[0x24];
    u32 m_cc;
    u8 unk_d0[4];
    Vec3 m_d4;
    u32 m_e0;
    u8 unk_e4[0x10];
    u32 m_f4;
    u32 m_f8;

    void SetMode(u32 v) {
        m_cc = v;
        sub_DllField_00089264(this);
    }
    void SetOffset(const Vec3 &v) {
        m_d4 = v;
        sub_DllField_00089264(this);
    }
    void SetE0(const u32 &v) {
        m_e0 = v;
        sub_DllField_00089264(this);
    }
};

#endif
