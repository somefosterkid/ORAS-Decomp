//@flags: fpreg
//! 0x0032E658 sub_main_0032E658
#include "types.h"
#include "main/Unk_0032E658.h"
#include "proto/sub_00145334.h"

extern "C" void sub_main_0032E37C(Unk_0032E658 *);

static __forceinline bool OutOfRange(const f32 &v) { return !(v >= 0.0f) || v > 1.0f; }

extern "C" s32 sub_main_0032E658(Unk_0032E658 *self, const Unk_0032E658Desc *desc) {
    if (OutOfRange(desc->m_0C)) {
        return 0;
    }
    if (OutOfRange(desc->m_10)) {
        return 0;
    }
    if (OutOfRange(desc->m_18)) {
        return 0;
    }
    if (OutOfRange(desc->m_1C)) {
        return 0;
    }
    const Unk_0032E658Size *size = desc->m_14;
    if (size != 0 && (size->m_00 == 0 || size->m_04 == 0 || size->m_08 == 0)) {
        return 0;
    }
    if (self->m_10E == 1) {
        if (desc->m_00 > self->m_F8 || desc->m_08 > self->m_FC) {
            return 0;
        }
        if (size != 0 && (size->m_00 > self->m_100.m_00 || size->m_04 > self->m_100.m_04 || size->m_08 > self->m_100.m_08)) {
            return 0;
        }
        if (self->m_10C == 0 && desc->m_20 == 1) {
            return 0;
        }
    }
    self->m_10D = desc->m_20 == 0 ? 2 : 4;
    sub_00145334(&self->m_0C, desc, 0x22);
    if (self->m_0C.m_14 != 0) {
        self->m_38 = *self->m_0C.m_14;
        self->m_0C.m_14 = &self->m_38;
    }
    if (self->m_10E == 1) {
        sub_main_0032E37C(self);
    }
    return 1;
}
