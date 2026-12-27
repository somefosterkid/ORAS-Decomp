//@flags: fpreg
//! 0x003FA890 sub_main_003FA890
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C570.h"
#include "main/Unk_sub_main_003FA890_Arg0.h"

extern "C" s32 sub_main_0019C330(void *a0, void *a1);
extern "C" s32 sub_main_0019C430(void *a0, u32 a1, void *a2, void *a3);
extern "C" s32 sub_main_0019C558(void *a0, void *a1);
extern "C" s32 sub_main_0019C560(void *a0, void *a1, f32 a2, f32 a3);
extern "C" s32 sub_main_0019C570(void *a0, u32 a1, void *a2, void *a3);
extern "C" s32 sub_main_0019C580(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_main_003F2E68(void *a0, s32 a1);
extern "C" s32 sub_main_003F3014(void *a0);
extern "C" void sub_main_003F323C(void *a0);
extern "C" s32 sub_main_003F413C(void *a0, void *a1);

extern "C" s32 sub_main_003FA890(Unk_003FA890_Arg0 *arg0)
{
    Unk_003FA890_Arg0 * h1 = arg0;
    Unk_003FA890_Arg0 * arg0_in = arg0;
    if (nw::ut::CheckFlag<u32>(arg0_in->m_8, 0x04000000U)) {
        Unk_Rec56_0019C570 sp8;
        Unk_Rec56_0019C570 sp78;
        Unk_Rec56_0019C570 sp40;
        sub_main_0019C430(&sp8, arg0->m_8A0->m_7C, arg0->m_8A0, arg0_in->m_E8);
        Unk_003FA890_Arg0 * arg1_2 = arg0;
        sub_main_0019C570(&sp78, arg0->m_8A0->m_7C, arg1_2->m_8A0, arg0_in->m_BC);
        sub_main_0019C570(&sp40, arg0_in->m_8A0->m_7C, arg0_in->m_8A0, arg0_in->m_90);
        s32 temp_r5 = sub_main_0019C560(&sp8, arg0_in->m_114, 0.0f, 0.0f);
        s32 temp_r6 = sub_main_0019C580(&sp78, 0, 0);
        if (sub_main_0019C580(&sp40, 0, 0) & (temp_r5 & temp_r6)) {
            arg0_in->m_8 = (s32)(arg0_in->m_8 & ~0x04000000);
            sub_main_0019C330(&sp8, arg0_in->m_E8);
            sub_main_0019C558(&sp78, arg0_in->m_BC);
            sub_main_0019C558(&sp40, arg0_in->m_90);
            sub_main_003F413C(arg0_in, &sp8);
        }
    }
    if (!nw::ut::CheckFlag<u32>(arg0->m_8, 0x3fffffcU) && nw::ut::CheckFlag<u32>(arg0->m_8, 0x1000U)) {
        sub_main_003F2E68(arg0, 0);
    }
    s32 flags = h1->m_8;
    if (!nw::ut::CheckFlag<u32>(flags, 0x04000000U) && !nw::ut::CheckFlag<u32>(flags, 0x1000U)) {
        s32 var_r5 = 0;
        if (nw::ut::CheckFlag<u32>(flags, 0x800U)) {
            var_r5 = 1;
        }
        sub_main_003F323C(arg0);
        if (sub_main_003F3014(arg0) != 0 && var_r5 != 0) {
            arg0->m_8 |= 0x20;
        }
    }
    s32 var_r0 = 0x80 & ~arg0->m_8B4->m_3000.m_6B0;
    if (var_r0 == 0) {
        s32 h0 = 0x20000;
        var_r0 = h0 & ~arg0->m_4;
        if (var_r0 != 0) {
            u32 h2 = 0x04000000U;
            var_r0 = arg0->m_8;
            if (nw::ut::CheckFlag<u32>(var_r0, h2)) {
                var_r0 |= 0x800000;
                arg0->m_8 = var_r0;
            }
        }
    }
    return var_r0;
}
