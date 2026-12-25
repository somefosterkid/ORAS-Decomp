//@flags: fpreg
//! 0x0014EB80 sub_main_0014EB80
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_0016BB04.h"
#include "main/sub_main_00139EB0.h"
#include "main/sub_main_001688D4.h"
#include "main/sub_main_0016BA58.h"
extern "C" void sub_main_0014EB80(s32 value, s32 value2) {
    u16 *ptr;
    ptr = data_00617A04.m_24;
    if (value != 0) {
        s32 value3 = value2;  // needed for the match
        s32 value4 = value;  // needed for the match
        if (sub_main_0016BB04(data_00617A04.m_30, value4, value3, ptr) == 0) {
            sub_main_00139EB0(ptr, value, value2);
            u16 *ptr2 = ptr;  // needed for the match
            sub_main_001688D4(data_00617A04.m_30, ptr2);
            return;
        }
        return;
    }
    sub_main_0016BA58(data_00617A04.m_28, ptr);
}
