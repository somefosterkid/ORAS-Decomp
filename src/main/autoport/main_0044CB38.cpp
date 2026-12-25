//@flags: fpregO2
//! 0x0044CB38 sub_main_0044CB38
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_0044BCE0.h"
#include "main/sub_main_0044BE98.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C4D8.h"
//! 0x0044CB38 sub_main_0044CB38
extern "C" void sub_main_0044CB38(s32 arg0, s32 arg1) {
    s32 arg0_c = arg0;
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044C4D8(data_005F4F88.m_04p, arg0_c);
    sub_main_0044C494(data_005F4F88.m_04p);
    sub_main_0044C434(data_005F4F88.m_04p);
    if (arg1 != 0) {
        sub_main_0044BCE0(data_005F4F88.m_04p);
        sub_main_0044BE98(data_005F4F88.m_04p, arg1);
        sub_main_0044C114(data_005F4F88.m_04p);
    }
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
