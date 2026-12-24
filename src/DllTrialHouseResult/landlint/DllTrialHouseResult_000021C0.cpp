//! DllTrialHouseResult:0x000021C0 sub_DllTrialHouseResult_000021C0
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_4.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_4_0.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_10.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_10_0.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_0000101C_C_0.h"
struct Unk_DllTrialHouseResult_struct_0000101C_4;
struct Unk_DllTrialHouseResult_struct_0000101C_C;

extern "C" s32 sub_DllTrialHouseResult_00000400(u8 **);
extern "C" s32 sub_DllTrialHouseResult_00000408(Unk_DllTrialHouseResult_struct_0000101C_C *);
extern "C" s32 sub_DllTrialHouseResult_00000410(Unk_DllTrialHouseResult_struct_0000101C_C *);
extern "C" s32 sub_DllTrialHouseResult_00000418(Unk_DllTrialHouseResult_struct_0000101C_4 *);
extern "C" s32 sub_DllTrialHouseResult_00000420(Unk_DllTrialHouseResult_struct_0000101C_4 *);
extern "C" s32 sub_DllTrialHouseResult_00000428(Unk_DllTrialHouseResult_struct_0000101C_4 *);
extern "C" s32 sub_DllTrialHouseResult_00000430(Unk_DllTrialHouseResult_struct_0000101C_4 *);
extern "C" s32 sub_DllTrialHouseResult_00000438(Unk_DllTrialHouseResult_struct_0000101C_4 *);
extern "C" s32 sub_DllTrialHouseResult_00000440(void *);
extern "C" s32 sub_DllTrialHouseResult_00000448(s32);

extern "C" s32 sub_DllTrialHouseResult_000021C0(Unk_DllTrialHouseResult_struct_0000101C *arg0) {
    s32 var_r0;
    u8 **temp_r0;
    Unk_DllTrialHouseResult_struct_0000101C_10 *temp_r0_2;
    Unk_DllTrialHouseResult_struct_0000101C_C *temp_r0_3;
    Unk_DllTrialHouseResult_struct_0000101C_4 *var_r0_2;
    arg0->m_8 = 1;
    Unk_DllTrialHouseResult_struct_0000101C *arg0_in = arg0;
    var_r0_2 = arg0_in->m_4;
    if (var_r0_2 != 0) {
        temp_r0 = (u8 **)(arg0->m_10);
        if (temp_r0 != 0) {
            var_r0 = sub_DllTrialHouseResult_00000400(temp_r0);
            if (var_r0 == 0) {
                return 0;
            }
                temp_r0_2 = arg0->m_10;
                if (temp_r0_2 != 0) {
                    temp_r0_2->m_0->m_4((u8 **)temp_r0_2);
                    arg0->m_10 = 0;
                }
        }
            sub_DllTrialHouseResult_00000408(arg0->m_c);
            sub_DllTrialHouseResult_00000410(arg0->m_c);
            temp_r0_3 = arg0->m_c;
            if (temp_r0_3 != 0) {
                temp_r0_3->m_0->m_4((u8 **)temp_r0_3);
            }
            sub_DllTrialHouseResult_00000418(arg0->m_4);
            sub_DllTrialHouseResult_00000420(arg0->m_4);
            sub_DllTrialHouseResult_00000428(arg0->m_4);
            sub_DllTrialHouseResult_00000430(arg0->m_4);
            sub_DllTrialHouseResult_00000438(arg0->m_4);
            var_r0_2 = arg0->m_4;
            if (var_r0_2 != 0) {
                var_r0_2 = (Unk_DllTrialHouseResult_struct_0000101C_4 *)(var_r0_2->m_0->m_4((u8 **)var_r0_2));
                arg0->m_4 = 0;
            }
            sub_DllTrialHouseResult_00000440((u8 *)var_r0_2);
            sub_DllTrialHouseResult_00000448(arg0->m_0);
            var_r0 = 1;
            return var_r0;
    } else {
        sub_DllTrialHouseResult_00000440((u8 *)var_r0_2);
        sub_DllTrialHouseResult_00000448(arg0->m_0);
        var_r0 = 1;
    }
    return var_r0;
}
