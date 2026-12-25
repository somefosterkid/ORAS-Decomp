//! 0x0044F360 sub_main_0044F360
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044BB10.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C4D8.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C0D0.h"
static inline void Send(const u32 &m) { sub_main_0044C4D8(data_005F4F88.m_04p, m); }
extern "C" void sub_main_0044F360(void)
{
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044BF7C(data_005F4F88.m_04p, 0xA);
    sub_main_0044C114(data_005F4F88.m_04p);
    if (data_005F4F88.m_04p->m_28 != 0)
        sub_main_0044BB10(data_005F4F88.m_04p, 0);
    Send(0x1002C);
    sub_main_0044C494(data_005F4F88.m_04p);
    sub_main_0044C434(data_005F4F88.m_04p);
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
