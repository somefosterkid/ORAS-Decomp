//@flags: fpregO2
//! 0x0044E6CC sub_main_0044E6CC
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C4D8.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044BCE0.h"
#include "main/sub_main_0044BE98.h"
static __forceinline void SendKindA(Unk_main_0044B6E4* self, u32 id)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 0xA;
    arg.m04 = id;
    sub_main_0044B6E4(self, &arg);
}
static __forceinline void SendKindB(Unk_main_0044B6E4* self)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 0xB;
    sub_main_0044B6E4(self, &arg);
}
extern "C" void sub_main_0044E6CC(u32 id, u32 value, u32 value2, u32 value3)
{
    if (data_005F4F88.m_04p->m_20 != id) {
        sub_main_0044C330(data_005F4F88.m_04p, value3, id, 1);
        sub_main_0044BF7C(data_005F4F88.m_04p, value);
        sub_main_0044C114(data_005F4F88.m_04p);
        SendKindA(data_005F4F88.m_04p, id);
        sub_main_0044C4D8(data_005F4F88.m_04p, id);
        sub_main_0044C494(data_005F4F88.m_04p);
        sub_main_0044C434(data_005F4F88.m_04p);
        sub_main_0044BCE0(data_005F4F88.m_04p);
        SendKindB(data_005F4F88.m_04p);
        SendKindA(data_005F4F88.m_04p, id);
        sub_main_0044BE98(data_005F4F88.m_04p, value2);
        sub_main_0044C114(data_005F4F88.m_04p);
        SendKindB(data_005F4F88.m_04p);
        sub_main_0044C0D0(data_005F4F88.m_04p);
    }
}
