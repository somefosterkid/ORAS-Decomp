//! 0x0032BAA4 sub_main_0032BAA4
#include "types.h"
#include "main/Unk_main_flow_0032AE38_A1.h"
#include "main/Unk_main_flow_0032AE38_A2.h"

extern "C" void sub_main_0032BAA4(Unk_main_flow_0032AE38_A1 *self, Unk_main_flow_0032AE38_A1 *arg1, Unk_main_flow_0032AE38_A2 *arg2, Unk_main_flow_0032AE38_A2 *arg3, f32 arg_s0) {
    f32 temp_s2;
    f32 temp_s3;
    f32 var_s1;

    temp_s3 = arg1->m_4c;
    var_s1 = 0.0f;
    temp_s2 = arg1->m_5c;
    if (arg_s0 > temp_s3) {
        var_s1 = ((arg_s0 - temp_s3) / arg1->m_50) * arg1->m_58;
        if (var_s1 > temp_s2) {
            var_s1 = temp_s2;
        }
    }
    arg3->m_0 = var_s1;
}
