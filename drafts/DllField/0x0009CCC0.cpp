//@flags: fpreg
//! DllField:0x0009CCC0 sub_DllField_0009CCC0
#include "types.h"
#include "DllField/Unk_DllField_Obj9CCC0.h"

extern "C" {
u64 sub_DllField_00002170();
void sub_DllField_00004AB8(s64 ns);
}

// system ticks to nanoseconds: bits 32..95 of the product with the fixed-point factor
static inline s64 MultiplyShift32(s64 a, s64 b) {
    u64 aLo = a & 0xFFFFFFFF;
    s64 aHi = a >> 32;
    u64 bLo = b & 0xFFFFFFFF;
    s64 bHi = b >> 32;
    s64 ends = (aHi * bHi << 32) + ((aLo * bLo) >> 32);
    s64 cross = aHi * bLo + aLo * bHi;
    return cross + ends;
}

// upper 64 bits of the signed 128-bit product (word-wise long multiplication)
static inline s64 MultiplyHigh(s64 a, const s64 &b) {
    s64 aHi = a >> 32;
    u64 bLo = b & 0xFFFFFFFF;
    u64 aLo = a & 0xFFFFFFFF;
    s64 bHi = b >> 32;
    u64 low = aLo * bLo;
    s64 mid = aHi * bLo + (low >> 32);
    s64 mid2 = mid & 0xFFFFFFFF;
    mid2 = aLo * bHi + mid2;
    return aHi * bHi + ((s64) (mid >> 32)) + (mid2 >> 32);
}

static inline s64 NanoToMicroSeconds(s64 ns) {
    return (MultiplyHigh(ns, 0x20C49BA5E353F7CFLL) >> 7) + ((u64)ns >> 63);
}

extern "C" bool sub_DllField_0009CCC0(s32 arg0, Unk_DllField_Obj9CCC0* self) {
    Unk_DllField_StepTable9CCC0 funcs = data_DllField_000F3774;
    s64 start = sub_DllField_00002170();
    u32 done;
    u32 retry = 0;
    do {
        s32 phase;
        phase = self->m_phase;
        done = 0;
        s32 left = phase;
        for (u32 i = 0; i < 3; i++, left--) {
            if (left >= 0 && self->m_seq[i] == left && self->m_seq[i] != 3) {
                self->m_seq[i] = (self->*funcs.m_step[i])(self->m_seq[i]);
            } else {
                done++;
            }
        }
        if (done == 3) {
            self->m_phase++;
        }
        s64 elapsed = sub_DllField_00002170() - start;
        {
            s64 val = (s64)(((u64)(u32)elapsed * 0xBAD34AEEULL) >> 32);
            if (NanoToMicroSeconds((elapsed * 0) + ((elapsed >> 32) * 0xBAD34AEELL) + val) >= 12000) {
                break;
            }
        }
        sub_DllField_00004AB8(1000000);
    } while (++retry < 10);
    return done == 3 && self->m_seq[2] == 3;
}
