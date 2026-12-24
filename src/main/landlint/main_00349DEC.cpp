//! 0x00349DEC sub_main_00349DEC
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_main_00349DEC(Unk_main_struct_00349DEC *arg0, u32 arg1) {
  Unk_main_struct_00349DEC *arg0_l = arg0;
    if (arg0_l->m_a9 == 1) {
        if (arg0_l->m_c8 >= 0.0f) {
            arg0_l->m_d0 = (f32) (s16) ((s32) (((f32) (arg0_l->m_c4 / (f32) arg1)) + 1.0f) * arg1);
        } else {
            arg0_l->m_d0 = (f32) (s16) ((s32) (((f32) (arg0_l->m_c4 / (f32) arg1)) - 1.0f) * arg1);
        }
        arg0_l->m_cc = 1;
    }
}
