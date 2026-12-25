//@flags: fpreg
//! DllSkyTrip:0x00005E4C sub_DllSkyTrip_00005E4C
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_160.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_160_A0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_160_A0_0.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000320.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000328.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000330.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_AC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;





extern "C" void sub_DllSkyTrip_00005E4C(Unk_DllSkyTrip_vtable_0000DFA0 *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    Unk_DllSkyTrip_Model *temp_r1;
    Unk_DllSkyTrip_Model *temp_r1_2;
    Unk_DllSkyTrip_Model *temp_r1_3;
    Unk_DllSkyTrip_Model *temp_r1_4;
    Unk_DllSkyTrip_Model *temp_r1_5;
    Unk_DllSkyTrip_Model *temp_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    Unk_DllSkyTrip_vtable_0000DFA0_AC *temp_r4_2;
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *temp_r5;
    Unk_DllSkyTrip_vtable_0000DFA0_160_A0 *var_r4;

    var_r4 = arg0->m_160->m_a0;
    if (var_r4 != 0) {
        do {
            var_r4->m_0->m_10((u8 *)var_r4);
            temp_r1 = var_r4->m_10;
            if (temp_r1 != 0) {
                sub_DllSkyTrip_00000320(var_r4->m_c, temp_r1);
            }
            temp_r1_2 = var_r4->m_18;
            if (temp_r1_2 != 0) {
                sub_DllSkyTrip_00000328(var_r4->m_c, temp_r1_2);
                sub_DllSkyTrip_00000330(var_r4->m_c, var_r4->m_18);
            }
            var_r4 = var_r4->m_8;
        } while (var_r4 != 0);
    }
    temp_r5 = arg0->m_b0;
    var_r4_2 = 0;
    do {
        temp_r1_3 = temp_r5->m_b4[var_r4_2];
        if ((temp_r1_3 != 0) && (temp_r0 = temp_r5->m_158, (temp_r0 != 0))) {
            sub_DllSkyTrip_00000320(temp_r0, temp_r1_3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    var_r4_3 = 0;
    do {
        temp_r1_4 = temp_r5->m_13c[var_r4_3];
        if ((temp_r1_4 != 0) && (temp_r0_2 = temp_r5->m_158, (temp_r0_2 != 0))) {
            sub_DllSkyTrip_00000320(temp_r0_2, temp_r1_4);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 2U);
    temp_r4 = temp_r5->m_154;
    if ((temp_r4 != 0) && (temp_r0_3 = temp_r5->m_158, (temp_r0_3 != 0))) {
        sub_DllSkyTrip_00000328(temp_r0_3, temp_r4);
        sub_DllSkyTrip_00000330(temp_r5->m_158, temp_r4);
    }
    temp_r5->m_158 = 0;
    temp_r4_2 = arg0->m_ac;
    temp_r0_4 = temp_r4_2->m_4;
    if (temp_r0_4 != 0) {
        temp_r1_5 = temp_r4_2->m_8.m_0;
        if (temp_r1_5 != 0) {
            sub_DllSkyTrip_00000320(temp_r0_4, temp_r1_5);
        }
        temp_r4_2->m_4 = 0;
    }
}
