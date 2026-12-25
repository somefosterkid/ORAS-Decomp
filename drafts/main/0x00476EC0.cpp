//@flags: O2
//! 0x00476EC0 sub_main_00476EC0
#include "types.h"
#include "main/Unk_sub_main_00476EC0.h"

static __forceinline bool Nonzero4(const Unk_sub_main_00476EC0_Vec4 &v, const f32 &zero)
{
    return v.x != zero || v.y != zero || v.z != zero || v.w != zero;
}

extern "C" s32 sub_main_00476EC0(Unk_sub_main_00476EC0_Arg0 *self, Unk_sub_main_00476EC0_Out *out)
{
    Unk_sub_main_00476EC0_Arg0 * self_l = self;
    Unk_sub_main_00476EC0_Out * out_l = out;
    Unk_sub_main_00476EC0_Vec4 a(self_l->m_280, 0.0f);
    Unk_sub_main_00476EC0_Vec4 b(self_l->m_28c, 0.0f);
    a.Scale(self_l->m_3f0);
    b.Scale(self_l->m_3f0);
    a.MulXYZ(self_l->m_24c);
    b.MulXYZ(self_l->m_24c);
    out_l->m_00 = a;
    out_l->m_10 = b;
    if (Nonzero4(a, 0.0f) || Nonzero4(b, 0.0f)) {
        return 1;
    }
    return 0;
}
