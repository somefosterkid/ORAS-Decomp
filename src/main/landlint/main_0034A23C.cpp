//! 0x0034A23C sub_main_0034A23C
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"

//! 0x0034A23C sub_main_0034A23C
extern "C" void sub_main_0034A23C(Unk_main_struct_00349DEC *self, f32 target, u32 frames) {
    f32 start = self->m_c4;
    f32 a = self->m_9c;
    if (start < target) {
        a = -a;
    }
    f32 diff = target - (self->m_c4);
    f32 a_t11 = a;
    
    f32 v = diff / frames - (a_t11 * 0.5f) * frames;
    if (-v / a < frames) {
        v = diff * 2.0f / frames;
        a = -v / frames;
    }
    self->m_c0 = a;
    self->m_b0 = frames;
    self->m_c8 = 0.0f;
    self->m_b4 = target;
    Unk_main_struct_00349DEC * self_in = self;
    self_in->m_b8 = (self->m_c4);
    self_in->m_bc = v;
    self_in->m_ac = 0;
}
