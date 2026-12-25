//! DllUSGymElec:0x000023EC sub_DllUSGymElec_000023EC
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000244.h"
extern "C" void sub_DllUSGymElec_000023EC(Unk_DllUSGymElec_vtable_00005198 *arg0, s32 arg1) {
    s32 var_r3;
    u32 temp_r2;
    Unk_DllUSGymElec_Ctx *temp_r1;

    temp_r2 = arg1 - 0x1E;
    var_r3 = -1;
    switch (temp_r2) {
    case 0:
    case 4:
        var_r3 = 2;
        break;
    case 1:
    case 5:
        var_r3 = 0;
        break;
    case 2:
    case 6:
    case 8:
        var_r3 = 6;
        break;
    case 3:
    case 7:
    case 9:
        var_r3 = 0xA;
        break;
    }
    if (var_r3 != -1) {
            temp_r1 = arg0->m_8;
            sub_DllUSGymElec_00000244(arg0->m_c, temp_r1->m_2c, temp_r1->m_24, var_r3, &arg0->m_18.m_part[arg1], 0, 0);
        }
}
