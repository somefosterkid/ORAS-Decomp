//@flags: fpreg
//! 0x0014EB80 sub_main_0014EB80
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_0016BB04.h"
#include "main/sub_main_00139EB0.h"
#include "main/sub_main_001688D4.h"
#include "main/sub_main_0016BA58.h"
extern "C" void sub_main_0014EB80(s32 arg0, s32 arg1) {
    u16 *temp_r5;
    temp_r5 = data_00617A04.m_24;
    if (arg0 != 0) {
        s32 arg2_2 = arg1;
        s32 arg2_1 = arg0;
        if (sub_main_0016BB04(data_00617A04.m_30, arg2_1, arg2_2, temp_r5) == 0) {
            sub_main_00139EB0(temp_r5, arg0, arg1);
            u16 *arg3_1 = temp_r5;
            sub_main_001688D4(data_00617A04.m_30, arg3_1);
            return;
        }
        return;
    }
    sub_main_0016BA58(data_00617A04.m_28, temp_r5);
}
