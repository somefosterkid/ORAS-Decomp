//@flags: fpreg
//! 0x0034A180 sub_main_0034A180
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"

static __forceinline void SetMove(Unk_main_struct_00349DEC *self, f32 target, f32 start, f32 v, f32 a) {
    Unk_main_struct_00349DEC *self_s = self;  // needed for the match
    self_s->m_c0 = a;
    self->m_b4 = target;
    self->m_b8 = start;
    self->m_bc = v;
    self->m_c8 = 0.0f;
    self->m_ac = 0;
}

extern "C" void sub_main_0034A180(f32 velocity, f32 accel, f32 step, Unk_main_struct_00349DEC * self) {
    f32 h11 = self->m_c4;
    f32 h10 = velocity;
    f32 h5 = -h10;
    f32 t = h5 / accel;
    f32 stop = self->m_c4 + (h10 + (accel * 0.5f) * t) * t;
    stop = stop;
    s32 count = (s32)((stop - h11) / step);
    if ((count >= 0 ? count : -count) < 1) {
        s32 h2 = h10 < 0.0f ? -1 : 1;
        count = h2;
    }
    f32 h1 = h11;  // needed for the match
    f32 h12 = h11;  // needed for the match
    accel = h12;
    f32 h7 = accel / step;
    s32 h9 = count;  // needed for the match
    f32 target = (h7 + h9) * step;
    f32 h13 = h10 * h10;
    f32 h0 = -0.5f;
    f32 a = h13 * h0 / (target - h11);
    f32 h3 = h5 / a;
    Unk_main_struct_00349DEC * h4 = self;  // needed for the match
    f32 h6 = h3;  // needed for the match
    s32 h14 = (u32)(h6);
    SetMove(self, target, h1, h10, a);
    h4->m_b0 = h14;
}
