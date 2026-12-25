//@flags: fpregO2
//! DllShinkaDemo:0x000033DC sub_DllShinkaDemo_000033DC
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Work.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002228.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000760.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000768.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000510.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000708.h"
extern "C" void sub_DllShinkaDemo_000033DC(Unk_DllShinkaDemo_struct_00001BEC *arg0, Unk_DllShinkaDemo_Work *arg1) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = arg0->m_8;
    switch (temp_r0) {
    case 1: {
        u64 pair = data_DllShinkaDemo_00004000.m_48;
        arg0->m_8 = 0;
        arg0->m_state10 = pair;
        return;
    }
    case 0: {
        temp_r6 = sub_DllShinkaDemo_00000760(arg1->m_28, arg0->m_3a);
        sub_DllShinkaDemo_00000768(arg1->m_28, arg0->m_3a, arg0->m_38);
        sub_DllShinkaDemo_00000510((*arg1->m_8)->m_18, 0, arg1->m_28);
        sub_DllShinkaDemo_00000708((*arg1->m_8)->m_18, 1, temp_r6);
        u8 flag = 1;
        s32 next = 5;
        sub_DllShinkaDemo_00002228(arg0, data_DllShinkaDemo_00004000.m_98, data_DllShinkaDemo_00004000.m_9c);
        arg0->m_28 = flag;
        arg0->m_24 = next;
        arg0->m_8 = arg0->m_8 + 1;
        return;
    }
    }
}
