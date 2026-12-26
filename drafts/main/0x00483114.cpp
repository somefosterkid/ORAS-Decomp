//@flags: fpreg
//! 0x00483114 sub_main_00483114
#include "types.h"
#include "MathTypes.h"
#include "gdata/main.h"
#include "main/Unk_sub_00483314_Arg0.h"
#include "main/Unk_sub_main_00483114.h"

extern "C" void sub_00145334(...);
extern "C" void sub_main_003F0734(Mtx34 *out, const Vec3 *pos, const Vec3 *target, const Vec3 *up);
extern "C" void sub_main_00196048(Mtx33f *out, const Mtx34 *m);
extern "C" f32 sub_main_003F0690(const Mtx33f *m);

extern "C" void sub_main_00483114(Unk_sub_main_00483114_Arg0 *self, Unk_sub_main_00483114_Arg1 *arg1, f32 x, f32 y)
{
    arg1->m_E8 = 1;
    arg1->m_F4 = 1;
    Unk_sub_main_00483114_Rec rec;
    rec.m_24 = 0;
    rec.m_25 = 0;
    rec.m_0 = 0;
    rec.m_4 = self->m_6C;
    rec.m_10 = self->m_78;
    rec.m_1C = self->m_90 * 57.2957764f;
    Mtx34 view;
    Mtx34 *view_at = &view;
    sub_main_003F0734(view_at, &self->m_6C, &self->m_78, &self->m_84);
    {
        Mtx33f rot;
        Mtx33f * arg2_0 = &rot;
        sub_main_00196048(arg2_0, view_at);
        rec.m_20 = sub_main_003F0690(&rot) * 57.2957764f;
    }
    rec.m_25 = 2;
    sub_00145334(self->m_0, &rec, 0x26);
    sub_00145334(self->m_28, &rec, 0x26);
    Unk_sub_00483314_Arg0 cmd;
    cmd.m_2 = 1;
    cmd.m_0 = 0;
    cmd.m_4 = 1;
    cmd.m_8 = *(u32 *)data_005A573C;
    self->m_62 = 1;
    self->m_63 = 0;
    f32 x_in = x;
    sub_00145334(self->m_50, ((Unk_sub_00483314_Arg0 *) (&cmd)), 0xD);
    self->m_C8 = 0;
    self->m_128 = x_in;
    self->m_12C = y;
}
