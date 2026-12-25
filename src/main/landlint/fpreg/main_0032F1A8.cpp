//@flags: fpreg
//! 0x0032F1A8 sub_main_0032F1A8
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"

extern "C" f32 sub_main_001451D8(Unk_sub_main_001451D8_Arg0 *value);

static __forceinline void SetTarget(Unk_sub_main_001451D8_Arg0 *value, f32 target, s32 frames) {
    value->m_0 = sub_main_001451D8(value);
    value->m_4 = target;
    value->m_8 = frames;
    value->m_c = 0;
}

extern "C" void sub_main_0032F1A8(Unk_main_vtable_005DC398 *self, s32 frames, f32 target) {
    if (target < 0.0f) {
        target = 0.0f;
    }
    SetTarget(&self->m_b4, target, frames);
}
