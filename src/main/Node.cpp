//@flags: fpreg
//~ 0x002EB068 sub_main_002EB068
#include "types.h"
#include "Vec3.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_node_002EB068.h"

static __forceinline void Rotate_002EB068(Vec3 &out, const Unk_main_mtx34_002EB068 &mtx, const Vec3 &v) {
    out.x = mtx.m[0][0] * v.x + mtx.m[0][1] * v.y + mtx.m[0][2] * v.z;
    out.y = mtx.m[1][0] * v.x + mtx.m[1][1] * v.y + mtx.m[1][2] * v.z;
    out.z = mtx.m[2][0] * v.x + mtx.m[2][1] * v.y + mtx.m[2][2] * v.z;
}

extern "C" void sub_main_002EB068(Unk_main_node_002EB068 *self) {
    Unk_main_res_002EB068 *res = self->m_8;
    { u32 *ptr = &res->m_18; if (!nw::ut::CheckFlag<u32>((*ptr), 8)) {  // needed for the match
        { Vec3 *g_dc = &res->m_dc; {  // needed for the match
            f32 x = ((*g_dc)).x;
            f32 y = ((*g_dc)).y;
            f32 z = ((*g_dc)).z;
            self->m_17c.x = x;
            self->m_17c.y = y;
            self->m_17c.z = z;
        } }
} else {
        const Vec3 &v = res->m_dc;  // needed for the match
        Vec3 &out = self->m_17c;
        if (self->m_c) {
            Rotate_002EB068(out, *self->vf5(), v);
        } else {
            out = v;
        }
    } }
}
