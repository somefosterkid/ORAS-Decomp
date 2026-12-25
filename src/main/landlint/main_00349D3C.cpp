//! 0x00349D3C sub_main_00349D3C
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"
extern "C" void sub_main_0034A180(Unk_main_struct_00349DEC *self, f32 velocity, f32 accel, f32 step);
static inline bool IsOutOfRange(const Unk_main_struct_00349DEC *self, f32 x) {
    return self->m_94 > x || self->m_98 < x;
}
static inline bool IsBelow(const Unk_main_struct_00349DEC *self, f32 x, f32 v) {
    return self->m_94 > x && v < 0.0f;
}
static inline bool IsAbove(const Unk_main_struct_00349DEC *self, f32 x, f32 v) {
    return self->m_98 < x && v > 0.0f;
}
extern "C" void sub_main_00349D3C(Unk_main_struct_00349DEC *self, f32 velocity, f32 step) {
    if (self->m_a9 != 0) {
        self->m_c8 = 0.0f;
        self->m_a9 = 0;
        self->m_cc = 0;
    }
    f32 pos = self->m_c4;
    if (IsOutOfRange(self, pos)) {
        if (IsBelow(self, pos, velocity)) {
            return;
        }
        if (IsAbove(self, pos, velocity)) {
            return;
        }
    }
    self->m_a9 = 1;
    f32 decel = velocity > 0.0f ? -self->m_9c : self->m_9c;
    sub_main_0034A180(self, velocity, decel, step);
}
