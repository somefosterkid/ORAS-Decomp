//@flags: fpreg
//! 0x0034A180 sub_main_0034A180
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"

static __forceinline void SetMove(Unk_main_struct_00349DEC *self, f32 target, f32 start, f32 v, f32 a) {
    Unk_main_struct_00349DEC *self_s = self;
    self_s->m_c0 = a;
    self->m_b4 = target;
    self->m_b8 = start;
    self->m_bc = v;
    self->m_c8 = 0.0f;
    self->m_ac = 0;
}

extern "C" void sub_main_0034A180(f32 velocity, f32 accel, f32 step, Unk_main_struct_00349DEC * self) {
    f32 t = -velocity / accel;
    f32 stop = self->m_c4 + (velocity + accel * 0.5f * t) * t;
    s32 count = (s32)((stop - self->m_c4) / step);
    if ((count >= 0 ? count : -count) < 1) {
        count = velocity < 0.0f ? -1 : 1;
    }
    f32 start = self->m_c4;
    f32 target = (start / step + count) * step;
    f32 a = velocity * velocity * -0.5f / (target - start);
    SetMove(self, target, self->m_c4, velocity, a);
    self->m_b0 = (u32)(-velocity / a);
}
