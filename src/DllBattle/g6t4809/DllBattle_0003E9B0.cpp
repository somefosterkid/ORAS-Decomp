//@flags: fpreg
//! DllBattle:0x0003E9B0 sub_DllBattle_0003E9B0
#include "types.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Vec3.h"

extern "C" void sub_DllBattle_0003E9B0(Unk_DllBattle_vtable_000E57E0 *self)
{
    u32 i;
    Vec3 pos;
    s32 rot;
    i = 0;
    if (0 < self->field_2C8) {
        do {
            self->vf78(i & 0xff, &pos, &rot);
            self->m_models[i]->vf3(&pos);
            self->m_models[i]->vf7(0.0f, 0.0f, 0.0f);
            self->m_models[i]->vf24((f32)rot);
            if (self->vf25() != 4 && self->field_154[i] != 0) {
                pos.y = -1.0f;
                self->field_154[i]->vf3(&pos);
                self->field_154[i]->vf24((f32)(rot + 0xb4));
            }
            i = i + 1;
        } while ((s32)i < self->field_2C8);
    }
    if (self->vf25() == 4) {
        if (self->field_154[0] != 0) {
            pos = *self->m_models[0]->vf2();
            pos.y = -2.0f;
            self->field_154[0]->vf3(&pos);
        }
        if (self->field_154[1] != 0) {
            pos = *self->m_models[3]->vf2();
            pos.y = -2.0f;
            pos.z = pos.z + -7.000000000e+01f;
            self->field_154[1]->vf3(&pos);
            self->field_154[1]->vf24(1.8e+02f);
        }
    }
}
