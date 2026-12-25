//@flags: fpreg
//! 0x0044EC2C sub_main_0044EC2C
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044BBB8.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C4D8.h"
extern "C" void sub_main_0044EC2C(s32 value, s32 value2)
{
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044BF7C(data_005F4F88.m_04p, value2);
    sub_main_0044C114(data_005F4F88.m_04p);
    if (data_005F4F88.m_04p->m_28 == 0) {
        sub_main_0044BBB8(data_005F4F88.m_04p);
    }
    sub_main_0044C4D8(data_005F4F88.m_04p, value);
    sub_main_0044C494(data_005F4F88.m_04p);
    sub_main_0044C434(data_005F4F88.m_04p);
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
