//! DllPorocCase:0x000019A0 sub_DllPorocCase_000019A0
// twin of DllSangoIntro:0x00000B24 sub_DllSangoIntro_00000B24 (tools/g6/neartwin.py, similarity 0.99)
// twin of DllSangoStaffroll:0x00000A2C sub_DllSangoStaffroll_00000A2C (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of DllFieldDemo:0x00000A38 sub_DllFieldDemo_00000A38 (tools/g6/fuzzytwin.py, similarity 0.831)
#include <math.h>
#include "types.h"
#include "gdata/main.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllPorocCase_00000254(void);
extern "C" s32 sub_DllPorocCase_0000025C(void);
extern "C" f32 sub_DllPorocCase_00000264(float, float);
extern "C" f32 sub_DllPorocCase_0000026C(float);


extern "C" void sub_DllPorocCase_0000018C(s32, s32, s32);
static __forceinline bool IsNearOne(const f32 &value)
{
    f32 d = value - 1.0f;
    f32 arg1_0 = d;
    return fabsf(arg1_0) <= data_005A4310;
}
extern "C" void sub_DllPorocCase_000019A0(u8 *arg0) {
    f32 cur;
    f32 cand;
    f32 diff;
    f32 alt;
    f32 alt_c;
    f32 alt2;
    Unk_sub_DllSangoStaffroll_0000092C_Arg0 *arg0_t = (Unk_sub_DllSangoStaffroll_0000092C_Arg0 *)arg0;
    s32 total = sub_DllPorocCase_00000254();
    s32 count = sub_DllPorocCase_0000025C() / 30;
    if ((total >= 0) && (count >= 0)) {
        f32 ratio;
        {
            s32 *g_a8 = &M2C_FIELD(arg0, s32 *, 0xA8);
            {
                s32 *g_a4 = &M2C_FIELD(arg0, s32 *, 0xA4);
                (*g_a8) = (*g_a4);
                ratio = (f32) total / (f32) count;
                cand = sub_DllPorocCase_00000264(ratio, 0.5f);
                cur = M2C_FIELD(arg0, f32 *, 0xA8);
                diff = cand - cur;
                alt = sub_DllPorocCase_0000026C(ratio);
                alt_c = alt;
                alt2 = alt_c - cur;
                if (IsNearOne(diff)) {
                    arg0_t->m_a4 = cand;
                } else if (IsNearOne(alt2)) {
                    {
                        f32 *at_0 = &M2C_FIELD(arg0, f32 *, 0xA4);
                        *at_0 = alt;
                    }
                } else {
                    arg0_t->m_a4 = cand;
                }
                f32 arg0_t19 = arg0_t->m_a4;
                if (cur > arg0_t19) {
                    arg0_t->m_a4 = cur;
                    sub_DllPorocCase_00000254();
                } else {
                    arg0_t->m_ac += (s32)(arg0_t->m_a4 - cur);
                }
            }
        }
    } else {
        arg0_t->m_98++;
        sub_DllPorocCase_0000018C(0, 0, 0);
    }
}