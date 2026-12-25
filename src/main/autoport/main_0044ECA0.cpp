//@flags: fpreg
//! 0x0044ECA0 sub_main_0044ECA0
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_0044BB10.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C4D8.h"
//! 0x0044ECA0 sub_main_0044ECA0
extern "C" void sub_main_0044ECA0(s32 arg0) {
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044BB10(data_005F4F88.m_04p, 0);
    sub_main_0044C4D8(data_005F4F88.m_04p, arg0);
    sub_main_0044C494(data_005F4F88.m_04p);
    sub_main_0044C434(data_005F4F88.m_04p);
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
