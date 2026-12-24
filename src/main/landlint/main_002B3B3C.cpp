//! 0x002B3B3C sub_main_002B3B3C
#include "types.h"
#include "main/Unk_main_struct_002B3B3C.h"
#include "main/Unk_main_struct_002B3B3C_A1.h"
#include "main/Unk_main_struct_002B3B3C_A1_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_002B3B3C(Unk_main_struct_002B3B3C *arg0, Unk_main_struct_002B3B3C_A1 *arg1) {
    Unk_main_struct_002B3B3C *arg0_c = arg0;
    s32 temp_ip;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u16 *temp_r4;
    u32 c;
    u32 temp_r6_2;
    u32 temp_ip_2;
    u32 temp_ip_3;
    u32 acc;
    u16 var_r2;
    u16 var_r3;
    temp_ip = arg0_c->m_14;
    {
        s32 rc = (arg0_c->m_10 + 1);
        temp_r2 = rc;
    }
    arg0_c->m_10 = temp_r2;
    if (temp_r2 != temp_ip) {
        temp_r4 = (u16 *)(arg0_c->m_c);
        c = temp_r4[temp_r2];
        if (((u32) (c - 0x30)) <= 3U) {
            temp_r3_2 = temp_r2 + 1;
            var_r2 = (u16) ((u32) (c - 0x30));
            arg0_c->m_10 = temp_r3_2;
            if (temp_r3_2 != temp_ip) {
                temp_r6_2 = temp_r4[temp_r3_2] - 0x30;
                if (temp_r6_2 <= 7U) {
                    temp_r3_3 = temp_r3_2 + 1;
                    acc = (0xFFFF & (var_r2 * 8)) | temp_r6_2;
                    var_r2 = acc;
                    arg0_c->m_10 = temp_r3_3;
                    if (temp_r3_3 != temp_ip) {
                        temp_ip_2 = temp_r4[temp_r3_3] - 0x30;
                        if (temp_ip_2 <= 7U) {
                            acc = (0xFFFF & (var_r2 * 8)) | temp_ip_2;
                            var_r2 = acc;
                            arg0_c->m_10 = temp_r3_3 + 1;
                        }
                    }
                }
            }
            arg1->m_0->m_8 = 0;
            arg1->m_0->m_a = var_r2;
            return 0;
        }
        if ((c - 0x34) <= 3U) {
            temp_r2_2 = temp_r2 + 1;
            var_r3 = (u16) ((u32) (c - 0x30));
            arg0_c->m_10 = temp_r2_2;
            if (temp_r2_2 != temp_ip) {
                temp_ip_3 = temp_r4[temp_r2_2] - 0x30;
                if (temp_ip_3 <= 7U) {
                    arg0_c->m_10 = temp_r2_2 + 1;
                    acc = (0xFFFF & (var_r3 * 8)) | temp_ip_3;
                    var_r3 = acc;
                }
            }
            arg1->m_0->m_8 = 0;
            arg1->m_0->m_a = var_r3;
            return 0;
        }
        return 7;
    }
    return 7;
}
