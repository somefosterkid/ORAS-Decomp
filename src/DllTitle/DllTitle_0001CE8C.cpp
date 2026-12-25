//! DllTitle:0x0001CE8C sub_DllTitle_0001CE8C
#include "types.h"
#include "DllTitle/Unk_DllTitle_Global_00022D94.h"
#include "DllTitle/sub_DllTitle_00000848.h"

extern "C" void sub_DllTitle_0001CE8C(void (*arg0)(void *), void (*arg1)(void *))
{
    sub_DllTitle_00000848(0, 0x30000062);
    data_DllTitle_00022D94.m_4 = arg0;
    data_DllTitle_00022D94.m_8 = arg1;
}
