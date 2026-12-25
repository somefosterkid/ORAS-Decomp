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
static __forceinline Unk_main_0044B6E4* GetQueue()
{
    return data_005F4F88.m_04p;
}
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
extern "C" void sub_main_0044E6CC(u32 id, u32 arg1, u32 arg2, u32 arg3)
{
    if (GetQueue()->m_20 != id) {
        sub_main_0044C330(GetQueue(), arg3, id, 1);
        sub_main_0044BF7C(GetQueue(), arg1);
        sub_main_0044C114(GetQueue());
        SendKindA(GetQueue(), id);
        sub_main_0044C4D8(GetQueue(), id);
        sub_main_0044C494(GetQueue());
        sub_main_0044C434(GetQueue());
        sub_main_0044BCE0(GetQueue());
        SendKindB(GetQueue());
        SendKindA(GetQueue(), id);
        sub_main_0044BE98(GetQueue(), arg2);
        sub_main_0044C114(GetQueue());
        SendKindB(GetQueue());
        sub_main_0044C0D0(GetQueue());
    }
}
