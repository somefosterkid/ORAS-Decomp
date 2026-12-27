//@flags: fpreg
//! DllBattle:0x00034F4C sub_DllBattle_00034F4C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_Turn00034F4C.h"

extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" f32 sub_DllBattle_00000570(f32 x, f32 z);
extern "C" Unk_DllBattle_TurnTask00034F4C *sub_DllBattle_00000CB0(void *system, void (*func)(), u32 size, s32 priority);
extern "C" void sub_DllBattle_0007F754();

extern "C" void sub_DllBattle_00034F4C(Unk_DllBattle_struct_00034F4C * self, const Vec3 * to, const Vec3 * from, s32 type, Unk_DllBattle_TurnTime00034F4C time, f32 delta)
{
    const Vec3 * h0 = to;
    s32 h5 = type;
    f32 h2 = delta;
    Unk_DllBattle_TurnTime00034F4C time_l = time;
    const Vec3 * to_in = to;
    f32 dx = from->x - to_in->x;
    f32 h1 = h0->z;
    f32 h3 = from->z;
    f32 dz = h3 - h1;
    f32 h6 = dx;
    f32 angle = sub_DllBattle_00000570(h6, dz) * -0.024543693f;
    Unk_main_Heap *heap = self->m_0->m_1c;
    Unk_DllBattle_TurnTask00034F4C *task = sub_DllBattle_00000CB0(&self->m_4, sub_DllBattle_0007F754, sizeof(Unk_DllBattle_TurnWork00034F4C), 0);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    self->m_3c++;
    f32 delta_l = h2;
    Unk_DllBattle_TurnWork00034F4C *work = task->m_10;
    work->m_4 = self;
    work->m_0 = self->m_0;
    to = h0;
    work->m_8 = *to;
    Unk_DllBattle_TurnWork00034F4C * h7 = work;
    h7->m_14 = from->y;
    f32 h4 = dx;
    {
        f32 fma0 = h4 * h4;
        work->m_18 = sqrtf(fma0 + dz * dz);
    }
    switch (h5) {
    case 0:
        work->m_1c = new (heap) Unk_DllBattle_Turn000E60C4(angle, delta_l, time_l.m_f);
        break;
    case 1:
        work->m_1c = new (heap) Unk_DllBattle_Turn000E610C(angle, delta_l, time_l.m_f);
        break;
    case 2:
        work->m_1c = new (heap) Unk_DllBattle_Turn000E6130(angle, delta_l, time_l.m_f);
        break;
    case 3:
        Unk_DllBattle_TurnWork00034F4C * h8 = work;
        h8->m_1c = new (heap) Unk_DllBattle_Turn000E60E8(angle, delta_l, time_l.m_f);
        break;
    }
}
