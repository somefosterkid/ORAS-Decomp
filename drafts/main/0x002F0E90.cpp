//@flags: fpreg
//! 0x002F0E90 sub_main_002F0E90
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Vec3.h"
#include "main/Unk_main_struct_002F0E90.h"

static __forceinline void SetVec(Vec3 &dst, Vec3 v) {
    dst = v;
}

static __forceinline void TransformNormal(Vec3 &out, const Unk_main_Mtx_002F0E90 &m, const Vec3 &v) {
    out.x = m.m[0][0] * v.x + m.m[0][1] * v.y + m.m[0][2] * v.z;
    out.y = m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z;
    out.z = m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z;
}

extern "C" void sub_main_002F0E90(Unk_main_struct_002F0E90 *self) {
    Unk_main_Node_002F0E90 *node = self->m_8;
    u32* p_1832 = &node->m_18;
    if (!nw::ut::CheckFlag<u32>((*p_1832), 8)) {
        SetVec(self->m_17c, node->m_10c);
    } else {
        const Vec3 &src = node->m_10c;
        Vec3 &dst = self->m_17c;
        if (self->m_c == 0) {
            dst = src;
        } else {
            TransformNormal(dst, *self->vf5(), src);
        }
    }
}
