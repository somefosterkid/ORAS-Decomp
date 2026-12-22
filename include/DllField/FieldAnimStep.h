#pragma once
#include "types.h"

struct FieldAnimTarget;

/* step-machine object of the DllField 0x000D2EA4 family (six twin update functions) */
struct FieldAnimStep {
    u8 m_0[0x98];
    FieldAnimTarget *m_98;
    u8 m_9C[0x12A - 0x9C];
    u16 m_12A;
    u8 m_12C;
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
