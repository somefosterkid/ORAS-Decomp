//@flags: fpreg
//! 0x003B1108 sub_main_003B1108
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_003B0C50.h"
#include "main/sub_main_003B1108.h"
#include "main/sub_main_003B1150.h"
#include "main/sub_main_004D08B0.h"

extern "C" void sub_main_003B1108(u32 arg0) {
    u32 key = arg0;
    if (sub_main_004D08B0(data_00617A04.m_38, key, data_00617A04.m_34) == 0) {
        sub_main_003B0C50(data_00617A04.m_34, arg0);
        sub_main_003B1150(data_00617A04.m_38, data_00617A04.m_34);
    }
}
