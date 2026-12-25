//@flags: fpreg
//! 0x004917EC sub_main_004917EC
#include "types.h"
#include "main/Unk_main_struct_00491370.h"
#include "NwMathXform.h"
#include "proto/sub_002DB22C.h"

extern "C" Mtx34 *sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);

static __forceinline void Call1(const Mtx34 * const &a2, const Mtx34 * const &a1, Mtx34 * const &a0) { sub_main_00195BF8(a0, a1, a2); }
extern "C" void sub_main_004917EC(Unk_main_struct_00491370 *self)
{
    Vec3Init axis(0.0f, 1.0f, 0.0f);
    Mtx34 rot;
    nw::math::Mtx34Words trans;
    Mtx34 world;
    nw::math::Mtx34Words scale;
    const Vec3 *scl = &self->m_14;
    nw::math::MTX34Scale(&scale, scl);
    sub_002DB22C(&rot, &axis, self->m_20 * (256.0f / 360.0f));
    {
        Vec3 *g_8 = &self->m_8;
        Vec3 * g_8_in = g_8;
        const Vec3 *pos = &(*g_8_in);
        nw::math::MTX34Translate(&trans, pos);
        Call1(&scale.mtx, &rot, &world);
        sub_main_00195BF8(&world, &trans.mtx, &world);
        self->m_34 = world;
    }
}
