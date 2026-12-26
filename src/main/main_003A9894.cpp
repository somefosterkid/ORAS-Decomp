//@flags: O2
//~ 0x003A9894 sub_main_003A9894
#include "types.h"
#include "main/Unk_sub_003A9894.h"
#include "main/Vec3Zero.h"

extern "C" Unk_sub_003A9894 *sub_main_003A9894(Unk_sub_003A9894 *self)
{
    self->SetVec(1.0f, 40000.0f, 20.0f);
    self->m_7C = false;
    Unk_data_005A4300 *g = &data_005A4300;  // needed for the match
    const f32 toRate = 1.0f / 180.0f;
    const f32 gravity = -10.0f;
    f32 rate = g->m_14 * toRate;
    self->m_6C = rate * gravity;
    f32 speed = rate * 30.0f;
    f32 max = 1000.0f;
    self->m_68 = speed;
    self->m_64 = max;
    sub_main_003A95A0(self, Vec3Zero());
    return self;
}
