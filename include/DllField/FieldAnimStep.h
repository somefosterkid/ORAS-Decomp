#pragma once
#include "types.h"

struct FieldAnimTarget;

/* step-machine object of the DllField 0x000D2EA4 family (six twin update functions) */
struct FieldAnimStep {
    u8 m_0[0x98];
    FieldAnimTarget *m_98;
    u8 pad_9C[0x8e];
    u16 m_12A;
    u8 m_12C;
    u8 pad_12D[0x3];
    f32 m_130;  // +0x130, landlint_m2c owner fold
    u8 pad_134[0xa];
    u8 m_13e;  // +0x13e, landlint_m2c owner fold
    u8 m_13f;  // +0x13f, landlint_m2c owner fold
    u8 pad_140[0x1];
    u8 m_141;  // +0x141, landlint_m2c owner fold
    u8 pad_142[0xa];
    void *m_14C;  // +0x14C, asked for the kind of the next animation (0x0006EAB8)
    u8 pad_150[0x124];
    s32 m_274;    // +0x274, the next animation, -1 when there is none
};

extern "C" int sub_DllField_00001260(FieldAnimTarget *, int);
extern "C" int sub_DllField_000016F0(FieldAnimTarget *, int);
extern "C" void sub_DllField_00003990(FieldAnimTarget *, int);
extern "C" void sub_DllField_000699C4(FieldAnimStep *, int);
extern "C" void sub_DllField_00074630(FieldAnimStep *, int, int, int);

/* stops the target's animation of this kind if it is playing (inlined into the callers) */
inline void FieldAnimStopIfPlaying(FieldAnimStep *self, int kind)
{
    if (sub_DllField_000016F0(self->m_98, kind)) {
        sub_DllField_00003990(self->m_98, kind);
    }
}
