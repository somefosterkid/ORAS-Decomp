//! 0x003B0B58 sub_main_003B0B58
#include "types.h"
#include "main/Unk_main_Global_00617A58.h"

extern "C" void sub_main_003B0B58(void) {
    if (data_00617A58.m_4 != 0) {
        delete data_00617A58.m_4;
        data_00617A58.m_4 = 0;
    }
    if (data_00617A58.m_0 != 0) {
        delete data_00617A58.m_0;
        data_00617A58.m_0 = 0;
    }
}
