//@flags: fpreg
//! 0x0044C71C sub_main_0044C71C
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_0044BBB8.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C330.h"
//! 0x0044C71C sub_main_0044C71C
extern "C" void sub_main_0044C71C(s32 arg0) {
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044BF7C(data_005F4F88.m_04p, arg0);
    sub_main_0044C114(data_005F4F88.m_04p);
    sub_main_0044BBB8(data_005F4F88.m_04p);
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
