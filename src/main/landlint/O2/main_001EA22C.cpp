//@flags: O2
//! 0x001EA22C sub_main_001EA22C
#include "types.h"
#include "main/Unk_main_001EA22C_Obj.h"
#include "proto/sub_002FF2F8.h"
#include "main/Unk_sub_main_003E9CE4.h"

extern "C" s32 sub_main_0036CC10(u8 *arg0, void *arg1, u32 arg2);
extern "C" s32 sub_main_0036CBD0(u8 *arg0, s32 *arg1, s32 *arg2);
extern "C" s32 sub_main_0036CAC8(u8 *arg0);
extern "C" void sub_main_0036D914(u8 *arg0);
extern "C" u8 sub_main_001EA764(Unk_main_001EA22C_Obj *self, void *buf, s32 arg2);

extern "C" void sub_main_001EA22C(Unk_main_001EA22C_Obj *param_1, void *param_2)
{
    s32 kF = 0xf;
    s32 kK = 0x331;
    s32 sp0[3];
    s32 r;
    param_1->m_d = 0;
    param_1->m_e = 0;
    r = sub_main_0036CC10(param_1->m_0, param_1->m_424, param_1->m_428);
    param_1->m_d = (u8)r;
    if (r != 0) {
        return;
    }
    s32 * arg3_2 = &sp0[1];
    r = sub_main_0036CBD0(param_1->m_0, &sp0[0], arg3_2);
    param_1->m_d = (u8)r;
    if (!(sp0[0] == 0xf && sp0[1] == kK)) {
        sub_main_0036D914(param_1->m_0);
        r = sub_main_0036CAC8(param_1->m_0);
        param_1->m_d = (u8)r;
        if (r != 0) {
            return;
        }
        r = sub_main_0036CC10(param_1->m_0, param_1->m_424, param_1->m_428);
        param_1->m_d = (u8)r;
        if (r != 0) {
            return;
        }
    }
    void *buf = sub_main_00123574(0x2058, param_2);
    param_1->m_5 = sub_main_001EA764(param_1, buf, kF);
    sub_002FF2F8(buf);
}
