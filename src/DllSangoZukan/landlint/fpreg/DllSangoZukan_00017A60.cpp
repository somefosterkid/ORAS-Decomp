//@flags: fpreg
//! DllSangoZukan:0x00017A60 sub_DllSangoZukan_00017A60
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001745C.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00017A60_Arg3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))



//! DllSangoZukan:0x00017A60 sub_DllSangoZukan_00017A60
extern "C" void sub_DllSangoZukan_00017A60(Unk_DllSangoZukan_flow_0000AC48_A0 *arg0, s32 arg1, s32 arg2, Unk_sub_DllSangoZukan_00017A60_Arg3 *arg3, s32 arg4) {
    if (arg0->m_18 == 0) {
        f32 x = arg3->m_28;
        {
            f32 y = arg3->m_2c;
            f32 u = arg3->m_48;
            Unk_sub_DllSangoZukan_00017A60_Arg3 *a_43 = arg3;
            f32 v = a_43->m_4c;
            const f32 eps = 0.0001f;
            arg0->m_24 = (u16) (u32) (u + eps);
            arg0->m_26 = (u16) (u32) (v + eps);
            if (x >= 0.0f) {
                x = eps + x;
            } else {
                x = x - eps;
            }
            arg0->m_28 = (u16) (s32) x;
            y = (y >= 0.0f) ? eps + y : y - eps;
            arg0->m_2a = (u16) (s32) y;
        }
        sub_DllSangoZukan_0001745C(arg0, arg1, arg2, arg4);
    }
}
