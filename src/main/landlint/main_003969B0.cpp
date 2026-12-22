//! 0x003969B0 sub_main_003969B0
#include "types.h"
#include "main/Unk_main_struct_003969B0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



//! 0x003969B0 sub_main_003969B0
static inline void S3(f32 *p, f32 a, f32 b, f32 c) { p[0] = a; p[1] = b; p[2] = c; }
static inline void S4(f32 *p, f32 a, f32 b, f32 c, f32 d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }
extern "C" void sub_main_003969B0(Unk_main_struct_003969B0 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4, f32 arg_s5, f32 arg_s6, f32 arg_s7, f32 arg_s8) {
    arg0->m_10c = 0.0f;
    arg0->m_11c = 0.0f;
    S3((f32 *)&arg0->m_100, arg_s0, arg_s1, arg_s2);
    S3((f32 *)&arg0->m_110, arg_s3, arg_s4, arg_s5);
    S4((f32 *)&arg0->m_120, arg_s6, arg_s7, arg_s8, 0.0f);
    arg0->m_e4 = (s32) (arg0->m_e4 & ~4);
}
