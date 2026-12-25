//! 0x003B0948 sub_main_003B0948
#include "types.h"
#include "main/Unk_main_data_006179FC.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_003B0948(void) {
    sub_main_00139DA4(data_006179FC.m_4);
    if (data_006179FC.m_0 != 0) {
        delete data_006179FC.m_0;
        data_006179FC.m_0 = 0;
    }
}
