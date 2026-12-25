//@flags: O2
//! DllFieldEventFishing:0x00000C70 sub_DllFieldEventFishing_00000C70
#include "types.h"
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_Task_D70.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000218.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000228.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000278.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000280.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000288.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000290.h"

static __forceinline void Start(void *o, s32 n) { sub_DllFieldEventFishing_00000290(o, n, 1.0f); }

extern "C" s32 sub_DllFieldEventFishing_00000C70(Unk_DllFieldEventFishing_Task_D70 *task) {
    s32 value;
    u8 value2;

    switch (task->m_state) {
    case 2:
        return 0xB;
    case 0:
        if (task->m_e8 != 0x14) {
            if (task->m_e8 != task->m_e9) {
                sub_DllFieldEventFishing_00000228(task->m_38, task->m_e8, 1);
            }
            value2 = task->m_e8;
            task->m_e8 = 0x14U;
            task->m_e9 = value2;
        }
        task->m_state = task->m_state + 1;
    case 1:
        if (task->m_38->m_24 == task->m_e9) {
            sub_DllFieldEventFishing_00000218(task->m_3c, 0xF3, task->m_40);
            sub_DllFieldEventFishing_00000278(task->m_34, task->m_3c, task->m_4c);
            if (task->m_4c != 0) {
                value = 1;
            } else {
                value = 0;
            }
            sub_DllFieldEventFishing_00000280(task->m_34, task->m_3c, value, 0);
            sub_DllFieldEventFishing_00000288(task->m_c8, task->m_c4);
            Start(task->m_24->m_24, 0x1E);
            task->m_state = task->m_state + 1;
            return 0xB;
        }
    default:
        return 8;
    }
}
