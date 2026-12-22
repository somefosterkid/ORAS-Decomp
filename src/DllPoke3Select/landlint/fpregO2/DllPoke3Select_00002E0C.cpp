//@flags: fpregO2
//! DllPoke3Select:0x00002E0C sub_DllPoke3Select_00002E0C
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllPoke3Select_000001D4.h"

extern s32 data_DllPoke3Select_00009FFC;
extern s32 data_DllPoke3Select_0000A0F8;
extern s32 data_DllPoke3Select_0000A1F4;
extern s32 data_DllPoke3Select_0000A2F0;

//! DllPoke3Select:0x00002E0C sub_DllPoke3Select_00002E0C
extern "C" u8 *sub_DllPoke3Select_00002E0C(Unk_DllPoke3Select_struct_00002858 *arg0, u32 arg1) {
    s32 *var_r0_2;
    u8 temp_r0;
    s32 *temp_r4;
    s32 *var_r0;

    if (arg1 >= 3U) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
    temp_r0 = arg0->m_4;
    temp_r4 = (s32 *)((u8 *)(&data_DllPoke3Select_00009FFC) + (arg1 * 0x54));
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r0 = temp_r4;
        return (u8 *)(var_r0);
    case 1:
        var_r0 = (s32 *)((u8 *)(&data_DllPoke3Select_0000A0F8) + (arg1 * 0x54));
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return (u8 *)(var_r0);
    case 2:
        var_r0_2 = &data_DllPoke3Select_0000A1F4;
        return (u8 *)((s32 *)((u8 *)(var_r0_2) + (arg1 * 0x54)));
    case 3:
        var_r0_2 = &data_DllPoke3Select_0000A2F0;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return (u8 *)((s32 *)((u8 *)(var_r0_2) + (arg1 * 0x54)));
    default:
        sub_DllPoke3Select_000001D4(0, 0, 0);
        var_r0 = temp_r4;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return (u8 *)(var_r0);
    }
}
