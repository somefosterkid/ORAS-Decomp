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
extern "C" void sub_DllShinkaDemo_000033DC(Unk_DllShinkaDemo_struct_00001BEC *object, Unk_DllShinkaDemo_Work *work) {
    s32 value;

    switch (object->m_8) {
    case 1: {
        u64 pair = data_DllShinkaDemo_00004000.m_48;
        object->m_8 = 0;
        object->m_state10 = pair;
        return;
    }
    case 0: {
        value = sub_DllShinkaDemo_00000760(work->m_28, object->m_3a);
        sub_DllShinkaDemo_00000768(work->m_28, object->m_3a, object->m_38);
        sub_DllShinkaDemo_00000510((*work->m_8)->m_18, 0, work->m_28);
        sub_DllShinkaDemo_00000708((*work->m_8)->m_18, 1, value);
        u8 flag = 1;
        s32 next = 5;
        sub_DllShinkaDemo_00002228(object, data_DllShinkaDemo_00004000.m_98, data_DllShinkaDemo_00004000.m_9c);
        object->m_28 = flag;
        object->m_24 = next;
        object->m_8 = object->m_8 + 1;
        return;
    }
    }
}
