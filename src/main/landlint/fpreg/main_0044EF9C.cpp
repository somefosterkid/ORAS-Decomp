//@flags: fpreg
//! 0x0044EF9C sub_main_0044EF9C
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4_Arg.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044BCE0.h"
#include "main/sub_main_0044BE98.h"
#include "main/sub_main_0044C0D0.h"
static void SetCurrent(Unk_main_0044B6E4* self, u32 id)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 0xE;
    arg.m04 = id;
    sub_main_0044B6E4(self, &arg);
    self->m_2c = id;
}
extern "C" void sub_main_0044EF9C(u32 id, u32 a1, u32 a2)
{
    u32 id_s = id;  // needed for the match
    sub_main_0044C330(data_005F4F88.m_04p, 2, id_s, 0);
    sub_main_0044BF7C(data_005F4F88.m_04p, a1);
    sub_main_0044C114(data_005F4F88.m_04p);
    SetCurrent(data_005F4F88.m_04p, id);
    sub_main_0044C494(data_005F4F88.m_04p);
    sub_main_0044C434(data_005F4F88.m_04p);
    if (a2 != 0) {
        sub_main_0044BCE0(data_005F4F88.m_04p);
        sub_main_0044BE98(data_005F4F88.m_04p, a2);
        sub_main_0044C114(data_005F4F88.m_04p);
    }
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
