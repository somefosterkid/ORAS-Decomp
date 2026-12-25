//! 0x0034A6DC sub_main_0034A6DC
#include "types.h"
#include "Unk_main_vtable_005DD0C0.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005DED90.h"
#include "main/sub_main_00477048.h"
#include "main/sub_main_00476980.h"
#include "main/sub_main_0046FDF8.h"
#include "main/sub_main_004781C0.h"

extern "C" void sub_main_0034A6DC(Unk_main_vtable_005DD0C0 *self, u32 handle, Unk_main_vtable_005E0EF0 *model) {
    sub_main_00477048(model);
    Unk_main_vtable_005DED90 *motion = model->m_20;
    if (motion != 0) {
        motion->m_140 |= 0x10;
    }
    s8 t = self->m_3d;
    f32 speed;
    if (t != 0) {
        speed = 1.0f;
    } else {
        speed = 0.5f;
    }
    {  // needed for the match
        Unk_main_vtable_005E0EF0 *target = model;  // needed for the match
        target->m_3f5 = t;
        sub_main_00476980(target, speed);
    }
    Vec3 *v = &model->m_228;
    v->x = 80.0f;
    v->y = -20.0f;
    v->z = -280.0f;
    model->m_337 = 1;
    sub_main_0046FDF8(model, 0, 0);
    sub_main_004781C0(model);
    model->m_24c.x = 1.14f;
    model->m_24c.y = 1.14f;
    model->m_24c.z = 1.14f;
    model->m_337 = 1;
}
