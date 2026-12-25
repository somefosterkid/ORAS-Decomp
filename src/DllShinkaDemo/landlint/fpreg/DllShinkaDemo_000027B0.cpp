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
static __forceinline void Step1(Unk_DllShinkaDemo_struct_00001BEC * &object, int kHeld0) {
    const int k0 = kHeld0;  // needed for the match
    const int &flag = k0;  // needed for the match
    const int &next = 1;  // needed for the match
    sub_DllShinkaDemo_00002228(object, data_DllShinkaDemo_00004000.m_98, data_DllShinkaDemo_00004000.m_9c);
    object->m_28 = flag;
    object->m_24 = next;
    object->m_8 = object->m_8 + 1;
}
extern "C" void sub_DllShinkaDemo_000027B0(Unk_DllShinkaDemo_struct_00001BEC *object, Unk_DllShinkaDemo_Work *work, s32 value, s32 value2) {
    int kHeld0 = 0;
    switch (object->m_8) {
    case 3:
        {
            u64 pair = data_DllShinkaDemo_00004000.m_38;
            object->m_8 = kHeld0;
            object->m_state10 = pair;
            return;
        }
    case 0:
        sub_DllShinkaDemo_000001B0(0x1002C, 0xA, kHeld0);
        sub_DllShinkaDemo_00000500(kHeld0, work->m_28, kHeld0, kHeld0);
        object->m_8 = object->m_8 + 1;
        return;
    case 1:
        if (sub_DllShinkaDemo_00000508(kHeld0, work, value, value2) != kHeld0) {
            sub_DllShinkaDemo_00000510((*work->m_8)->m_18, kHeld0, work->m_28);
            Step1(object, kHeld0);
            return;
        }
        break;
    case 2:
        sub_DllShinkaDemo_00002228(object, data_DllShinkaDemo_00004000.m_30, data_DllShinkaDemo_00004000.m_34);
        object->m_8 = object->m_8 + 1;
        return;
    }
}
