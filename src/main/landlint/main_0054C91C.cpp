//! 0x0054C91C sub_main_0054C91C
#include "types.h"
#include "main/Unk_main_struct_0054C91C.h"
#include "main/Unk_main_struct_0054C534.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "MathTypes.h"
extern "C" s32 sub_main_0054C534(u8 *, Vec4 *, s32 *, s32);

static inline f32 fx(f32 a, f32 b) { return a <= b ? a : b; }
static inline f32 fy(f32 a, f32 b) { return !(a > b) ? a : b; }
static inline f32 fz(f32 a, f32 b) { return !(a < b) ? a : b; }
extern "C" void sub_main_0054C91C(Unk_main_struct_0054C534 *arg0, Unk_main_struct_0054C91C *arg1, s32 arg2, s32 arg3) {
    s32 sp0 = arg2;
    Vec4 sp8;
    s32 var_r3 = arg3;
    arg1->m_0 = 0.0f;
    arg1->m_8 = 0.0f;
    arg1->m_4 = 0.0f;
    arg1->m_c = 0.0f;
    arg0->m_2c = 0.0f;
    s32 temp_r5 = arg2 + (var_r3 * 2);
    arg0->m_30 = 0.0f;
    do {
        sp8.x = 0.0f;
        sp8.y = 0.0f;
        sp8.z = 0.0f;
        sp8.w = 0.0f;
        sub_main_0054C534((u8 *)arg0, &sp8, &sp0, var_r3);
        var_r3 = (s32) (temp_r5 - sp0) >> 1;
        arg1->m_0 = fx(arg1->m_0, sp8.x);
        arg1->m_4 = fy(arg1->m_4, sp8.y);
        arg1->m_8 = fz(arg1->m_8, sp8.z);
        arg1->m_c = fz(arg1->m_c, sp8.w);
    } while (var_r3 > 0);
}
