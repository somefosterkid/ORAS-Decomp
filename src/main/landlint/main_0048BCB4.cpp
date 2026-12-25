//! 0x0048BCB4 sub_main_0048BCB4
#include "types.h"
#include "main/Unk_main_struct_0048B320.h"
#include "main/Unk_main_struct_0048B4D8.h"
#include "main/Unk_main_struct_0048BCB4_A3.h"

extern "C" s32 sub_main_0048B400(Unk_main_struct_0048B4D8 *, Unk_main_struct_0048B320 *, Unk_main_struct_0048BCB4_A3 *);
extern "C" s32 sub_main_0048B4D8(Unk_main_struct_0048B4D8 *, int, int);
extern "C" s32 sub_main_0048B674(Unk_main_struct_0048B4D8 *, f32, f32);
extern "C" s32 sub_main_0048B77C(Unk_main_struct_0048B4D8 *, Unk_main_struct_0048B320 *, Unk_main_struct_0048BCB4_A3 *);
extern "C" s32 sub_main_0048BEE8(Unk_main_struct_0048B4D8 *, s32, Unk_main_struct_0048BCB4_A3 *);
extern "C" void sub_main_0048C264(Unk_main_struct_0048B4D8 *, f32);

//! 0x0048BCB4 sub_main_0048BCB4
extern "C" void sub_main_0048BCB4(Unk_main_struct_0048B4D8 *arg0, s32 arg1, Unk_main_struct_0048B320 *arg2, Unk_main_struct_0048BCB4_A3 *arg3, f32 arg_s0) {
  Unk_main_struct_0048B4D8 *arg0_l = arg0;
  Unk_main_struct_0048B320 *arg2_l = arg2;
  Unk_main_struct_0048BCB4_A3 *arg3_l = arg3;
  f32 arg_s0_l = arg_s0;
    f32 arg_s0_s = arg_s0_l;
    f32 temp_s0;
    Unk_main_struct_0048B4D8 *arg0_c ;
    arg0_c = arg0_l;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    s32 var_r0;
    f32 temp_s2_2;
    f32 var_s0;
    s32 var_r1;
    if (!(arg0_c->m_4 != 0)) {
        sub_main_0048B400(arg0_c, arg2_l, arg3_l);
    } else {
        if (arg0_c->m_128 != 0) {
            temp_s0 = arg0_c->m_120;
            if (temp_s0 == 0.0f) {
                arg0_c->m_128 = 0;
                arg0_c->m_120 = 0.0f;
                arg0_c->m_124 = 0.0f;
                sub_main_0048C264(arg0_c, 1.0f);
                Unk_main_struct_0048B4D8 *self128 = arg0_l;
                int k34 = 9;
                var_r1 = (arg0_c->m_98 == 0) ? 1 : 0;
                self128->m_98 = var_r1;
                sub_main_0048B4D8(self128, k34, 1);
            } else {
                temp_s1 = arg0_c->m_124;
                temp_s2 = temp_s1 + arg_s0_l;
                arg0_c->m_124 = temp_s2;
                if (!(temp_s0 > temp_s2)) {
                    arg0_c->m_120 = 0.0f;
                }
                sub_main_0048C264(arg0_c, temp_s1 / temp_s0);
            }
        }
        sub_main_0048BEE8(arg0_c, arg1, arg3_l);
        if (!(arg0_c->m_11c == 0)) {
            temp_s1_2 = arg0_c->m_114;
            var_r0 = 0;
            if (temp_s1_2 == 0.0f) {
                var_r0 = 1;
            }
            temp_s2_2 = arg0_c->m_118;
            if ((temp_s2_2 >= temp_s1_2) || (var_r0 != 0)) {
                var_s0 = 1.0f;
                arg0_c->m_11c = 0U;
            } else {
                var_s0 = temp_s2_2 / temp_s1_2;
                arg0_c->m_118 = (f32) (temp_s2_2 + arg_s0_l);
            }
        } else {
            var_s0 = 1.0f;
        }
        f32 var_s0_t50 = var_s0;
        sub_main_0048B674(arg0_c, var_s0_t50, arg_s0_s);
        sub_main_0048B77C(arg0_c, arg2_l, arg3_l);
        return;
    }
}
