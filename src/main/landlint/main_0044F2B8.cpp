//! 0x0044F2B8 sub_main_0044F2B8
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C0D0.h"
extern "C" void sub_main_0044F2B8(void) {
    if (data_005F4F88.m_04p->m_2c != 0) {
        sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
        sub_main_0044C434(data_005F4F88.m_04p);
        sub_main_0044C0D0(data_005F4F88.m_04p);
    }
}
