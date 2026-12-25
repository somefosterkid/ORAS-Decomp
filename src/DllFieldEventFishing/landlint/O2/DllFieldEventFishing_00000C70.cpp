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

extern "C" s32 sub_DllFieldEventFishing_00000C70(Unk_DllFieldEventFishing_Task_D70 *arg0) {
    s32 var_r2;
    u8 temp_r0_2;

    switch (arg0->m_state) {
    case 2:
        return 0xB;
    case 0:
        if (arg0->m_e8 != 0x14) {
            if (arg0->m_e8 != arg0->m_e9) {
                sub_DllFieldEventFishing_00000228(arg0->m_38, arg0->m_e8, 1);
            }
            temp_r0_2 = arg0->m_e8;
            arg0->m_e8 = 0x14U;
            arg0->m_e9 = temp_r0_2;
        }
        arg0->m_state = arg0->m_state + 1;
    case 1:
        if (arg0->m_38->m_24 == arg0->m_e9) {
            sub_DllFieldEventFishing_00000218(arg0->m_3c, 0xF3, arg0->m_40);
            sub_DllFieldEventFishing_00000278(arg0->m_34, arg0->m_3c, arg0->m_4c);
            if (arg0->m_4c != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            sub_DllFieldEventFishing_00000280(arg0->m_34, arg0->m_3c, var_r2, 0);
            sub_DllFieldEventFishing_00000288(arg0->m_c8, arg0->m_c4);
            Start(arg0->m_24->m_24, 0x1E);
            arg0->m_state = arg0->m_state + 1;
            return 0xB;
        }
    default:
        return 8;
    }
}
