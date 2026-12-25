//! 0x004787F4 sub_main_004787F4
#include "types.h"
#include "main/Unk_main_005F493C.h"

extern "C" void sub_main_004787F4(void) {
    if (data_005F493C.m_0 != 0) {
        delete data_005F493C.m_0;
        data_005F493C.m_0 = 0;
    }
    if (data_005F493C.m_4 != 0) {
        delete data_005F493C.m_4;
        data_005F493C.m_4 = 0;
    }
    if (data_005F493C.m_8 != 0) {
        delete data_005F493C.m_8;
        data_005F493C.m_8 = 0;
    }
    if (data_005F493C.m_c != 0) {
        delete data_005F493C.m_c;
        data_005F493C.m_c = 0;
    }
}
