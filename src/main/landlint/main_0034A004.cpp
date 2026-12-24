//! 0x0034A004 sub_main_0034A004
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"

extern "C" void sub_main_0034A23C(Unk_main_struct_00349DEC *self, f32 target, u32 frames);

static inline bool IsOutOfRange(const Unk_main_struct_00349DEC *self, f32 x) {
    return self->m_94 > x || self->m_98 < x;
}

static inline f32 Clamp(const Unk_main_struct_00349DEC *self, f32 x) {
    return self->m_94 > x ? self->m_94 : self->m_98;
}

extern "C" void sub_main_0034A004(Unk_main_struct_00349DEC *self, f32 target, u32 frames) {
    if (self->m_a9 != 0) {
        self->m_c8 = 0.0f;
        self->m_a9 = 0;
        self->m_cc = 0;
    }
    if (self->m_a0 == 0 && IsOutOfRange(self, target)) {
        target = Clamp(self, target);
    }
    self->m_a9 = 1;
    sub_main_0034A23C(self, target, frames);
}
