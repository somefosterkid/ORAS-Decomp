//! DllReport:0x00000E60 sub_DllReport_00000E60
#include "types.h"
#include "DllReport/Unk_DllReport_this_00000E60.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllReport_00000188(s32);
extern "C" s32 sub_DllReport_000001F8(s32);
extern "C" s32 sub_DllReport_00000288(int, int, int, int);
extern "C" s32 sub_DllReport_00000290(s32);
extern "C" s32 sub_DllReport_00000298(s32);
extern "C" s32 sub_DllReport_000002A0(int, int, int, int);
extern "C" s32 sub_DllReport_00001858(s32, int, int, int);
extern "C" s32 sub_DllReport_00001D2C(u8 *);

static __forceinline void Call1(const s32 &a1, const s32 &a2, u32 a0, s32 a3) { sub_DllReport_000002A0(a0, a1, a2, a3); }
extern "C" s32 sub_DllReport_00000E60(Unk_DllReport_this_00000E60 *arg0) {
    s32 h5 = 1;
    s32 state = sub_DllReport_00000290((*(s32 *)&arg0->m_3C));
    if (state == 0) {
        s32 obj = (*(s32 *)&arg0->m_3C);
        if (obj != 0) {
            sub_DllReport_000001F8(obj);
            _ZdlPv();
            (*(s32 *)&arg0->m_3C) = 0;
        }
        Unk_DllReport_this_00000E60 * h6 = arg0;
        Unk_DllReport_this_00000E60 * h2 = h6;
        if (sub_DllReport_00000298((*(s32 *)&h6->m_8)) != 0) {
            sub_DllReport_00001858((*(s32 *)&h6->m_38), 5, sub_DllReport_00000188((*(s32 *)&h6->m_2C)), 0);
            s32 k = 0x6000C;
            {
                obj = 0;
                s32 k_4 = 0;
                Call1(obj, ((s32) (-1)), k, k_4);
            }
            s8 * h0 = (s8 *)&h6->m_44;
            (*(s32 *)&h6->m_50) = 1;
            (*h0) = 0;
            s32 ret = 1;
            Unk_DllReport_this_00000E60 * arg0_in = h2;
            s8 * h1 = (s8 *)&arg0_in->m_A0;
            s8 * h4 = h1;
            (*h4) = 0;
            (*(s32 *)&arg0_in->m_A4) = 0x1E;
            return ret;
        }
        if (M2C_FIELD(M2C_FIELD(((u8 *)h6), u8 **, 0x48), s32 *, 0xC) != 0) {
            return 4;
        }
        return sub_DllReport_00001D2C(((u8 *)h6));
    }
    if (state != 1) {
        return 3;
    }
    s32 obj2 = (*(s32 *)&arg0->m_3C);
    if (obj2 != 0) {
        sub_DllReport_000001F8(obj2);
        _ZdlPv();
        (*(s32 *)&arg0->m_3C) = 0;
    }
    (*(s32 *)&arg0->m_50) = 0x13;
    u8 * h3 = (u8 *)arg0;
    u8 *p = M2C_FIELD((h3), u8 **, 0x48);
    if (M2C_FIELD(p, u8 *, 0x11) != 0) {
        if (M2C_FIELD(p, u8 *, 0x13) != 0) {
            sub_DllReport_00000288(1, 4, 1, 0);
        } else {
            sub_DllReport_00000288(1, 0, 8, 0);
        }
    }
    (*(s32 *)&arg0->m_54) = h5;
    return 2;
}
