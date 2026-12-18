//@flags: fpreg
//! 0x004E9F1C sub_main_004E9F1C
#include "types.h"
#include "main/Unk_sub_main_004E9F1C_Arg0_0.h"
#include "main/Unk_sub_main_004E9F1C_Arg0.h"
#include "main/Unk_sub_main_004E9F1C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0011F074.h"

extern "C" void sub_main_004E9F1C(Unk_sub_main_004E9F1C_Arg0 *arg0, Unk_sub_main_004E9F1C_Arg1 *arg1) {
    Unk_sub_main_004E9F1C_Arg1 *arg1_c11;
    Unk_sub_main_004E9F1C_Arg0 *arg0_c = arg0;
    
    
    
    

    if (arg0_c->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    arg1_c11 = arg1;
    u8 temp_r0 = (0x10 & (arg0_c->m_0->m_3 * 0x10)) | (arg1_c11->m_3d8 & ~0x10);
    arg1_c11->m_3d8 = temp_r0;
    u8 temp_r0_2 = (temp_r0 & ~8) | (8 & (arg0_c->m_0->m_3 * 4));
    arg1_c11->m_3d8 = temp_r0_2;
    u8 temp_r0_3 = (temp_r0_2 & ~4) | (arg0_c->m_0->m_3 & 4);
    arg1_c11->m_3d8 = temp_r0_3;
    u8 temp_r0_4 = (temp_r0_3 & ~1) | ((u32) (arg0_c->m_0->m_3 << 0x1C) >> 0x1F);
    arg1_c11->m_3d8 = temp_r0_4;
    arg1_c11->m_3d8 = (u8) ((temp_r0_4 & ~2) | (2 & ((u8) arg0_c->m_0->m_3 >> 3)));
    arg1_c11->m_3d7 = (u8) arg0_c->m_0->m_1;
    arg1_c11->m_3d6 = (u8) arg0_c->m_0->m_2;
}
