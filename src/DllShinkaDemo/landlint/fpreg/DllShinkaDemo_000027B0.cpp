//@flags: fpreg
//! DllShinkaDemo:0x000027B0 sub_DllShinkaDemo_000027B0
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Work.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002228.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_000001B0.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000500.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000508.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000510.h"
static __forceinline void Step1(Unk_DllShinkaDemo_struct_00001BEC * &arg0, int kHeld0) {
    {
        const int k0 = kHeld0;
        const int k1 = 1;
        const int &flag = k0;
        const int &next = k1;
        sub_DllShinkaDemo_00002228(arg0, data_DllShinkaDemo_00004000.m_98, data_DllShinkaDemo_00004000.m_9c);
        arg0->m_28 = flag;
        arg0->m_24 = next;
        arg0->m_8 = arg0->m_8 + 1;
    }
}
extern "C" void sub_DllShinkaDemo_000027B0(Unk_DllShinkaDemo_struct_00001BEC *arg0, Unk_DllShinkaDemo_Work *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    temp_r0 = arg0->m_8;
    int kHeld0 = 0;
    switch (temp_r0) {
    case 3:
        {
            u64 pair = data_DllShinkaDemo_00004000.m_38;
            arg0->m_8 = kHeld0;
            arg0->m_state10 = pair;
            return;
        }
    case 0:
        sub_DllShinkaDemo_000001B0(0x1002C, 0xA, kHeld0);
        sub_DllShinkaDemo_00000500(kHeld0, arg1->m_28, kHeld0, kHeld0);
        arg0->m_8 = arg0->m_8 + 1;
        return;
    case 1:
        if (sub_DllShinkaDemo_00000508(kHeld0, arg1, arg2, arg3) != kHeld0) {
            sub_DllShinkaDemo_00000510((*arg1->m_8)->m_18, kHeld0, arg1->m_28);
            Step1(arg0, kHeld0);
            return;
        }
        break;
    case 2:
        sub_DllShinkaDemo_00002228(arg0, data_DllShinkaDemo_00004000.m_30, data_DllShinkaDemo_00004000.m_34);
        arg0->m_8 = arg0->m_8 + 1;
        return;
    }
}
