//! 0x0043E278 sub_main_0043E278
#include "types.h"
#include "Unk_SkeletalModel_002F6678.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0012FBDC.h"
#include "proto/sub_main_001399F0.h"
#include "main/Unk_main_struct_0043E278.h"
#include "main/Unk_main_struct_0043E278_A1.h"
#include "Unk_Rec12_001399F0.h"

extern "C" void sub_main_0043E278(Unk_main_struct_0043E278 *arg0, Unk_main_struct_0043E278_A1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *rt_1;
    Unk_Rec12_001399F0 rec_0;
    s32 temp_r5;
    s32 var_r0;
    s32 head = arg0->m_0 & ~0x7F000000;
    if (arg3 != 0) {
        var_r0 = 0xF;
    } else {
        var_r0 = 0x10;
    }
    head |= (var_r0 << 0x18);
    head &= ~0x80000000;
    head |= (arg3 << 0x1F);
    {
        rt_1 = (s32 *)(&arg0->m_70);
        rt_1[0] = arg2;
        arg0->m_0 = head;
        rt_1[1] = (s32) arg1->m_0;
    }
    {
        s32 *g_78 = (s32 *)(&arg0->m_78);
        {
            s32 hi = (s32) arg1->m_c;
            g_78[0] = (s32) arg1->m_8;
            g_78[1] = hi;
        }
        arg0->m_80 = (s8) arg4;
        sub_main_001399F0((s32 *)&rec_0);
        sub_main_0012B724((s32 *)&rec_0);
        temp_r5 = sub_main_0012FBDC((s32 *)&rec_0);
        sub_00126174((s32 *)&rec_0);
        arg0->m_4 = temp_r5;
    }
}
