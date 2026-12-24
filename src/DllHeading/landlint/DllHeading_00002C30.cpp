//! DllHeading:0x00002C30 sub_DllHeading_00002C30
#include "types.h"
#include "proto/sub_DllHeading_00000280.h"
#include "DllHeading/Unk_DllHeading_struct_00002C30.h"
#include "DllHeading/Unk_DllHeading_struct_00002C30_C.h"
#include "DllHeading/Unk_DllHeading_struct_00002C30_C_4C.h"

#include "DllHeading/sub_DllHeading_00000208.h"
#include "DllHeading/sub_DllHeading_00000278.h"

#include "proto/sub_DllHeading_00000288.h"
extern "C" s32 sub_DllHeading_00000438(u8 *, s32, s32, s32, int, int, s32, int, int, s32, s32);

extern u8 data_DllHeading_0000B000[];
extern s32 data_DllHeading_00014D24[];

extern "C" void sub_DllHeading_00002C30(Unk_DllHeading_struct_00002C30 *arg0) {
    s32 temp_r0_2;
    s8 temp_r5;
    u8 temp_r2;
    Unk_DllHeading_struct_00002C30_C *temp_r0;

    sub_DllHeading_00000288(&arg0->m_4, arg0->m_10, 4);
    temp_r0 = arg0->m_c;
    sub_DllHeading_00000438(&arg0->m_4, arg0->m_10, temp_r0->m_44, temp_r0->m_48, 2, 0x12, temp_r0->m_4c->m_c, 3, 0, 2, 1);
    temp_r0_2 = arg0->m_18;
    if (temp_r0_2 != -1) {
        temp_r2 = arg0->m_28;
        arg0->m_18 = (s32) (temp_r0_2 + 1);
        if ((temp_r2 != 0x16) && (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, temp_r2) != 0)) {
            arg0->m_18 = -1;
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, arg0->m_28);
            arg0->m_28 = 0x16U;
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 9);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, 0xCU) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, 0xCU);
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 0x2C);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, 0xDU) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, 0xDU);
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 0x2F);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, 5U) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, 5U);
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 0xA);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, 0xBU) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, 0xBU);
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 0x25);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, 0xAU) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, 0xAU);
            sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, 0x33);
        }
    }
    temp_r5 = (s8) arg0->m_c->m_4c->m_4;
    if ((temp_r5 != -1) && (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, data_DllHeading_0000B000[temp_r5]) != 0)) {
        s32 arg1_142 = arg0->m_10;
        sub_DllHeading_00000278(&arg0->m_4, arg1_142, data_DllHeading_0000B000[temp_r5]);
        sub_DllHeading_00000280(&arg0->m_4, arg0->m_10, data_DllHeading_00014D24[temp_r5]);
    }
}
