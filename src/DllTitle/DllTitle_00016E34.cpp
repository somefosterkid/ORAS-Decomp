//! DllTitle:0x00016E34 sub_DllTitle_00016E34
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F2A8.h"

extern "C" s32 sub_DllTitle_00016E34(Unk_DllTitle_vtable_0001F2A8 *arg0)
{
    s32 state;
    u8 *flag;

    if (arg0->m_38.m_10 != 0) {
        if (arg0->m_38.m_c != 0) {
            arg0->m_38.m_c->vf4();
            delete arg0->m_38.m_c;
        }
        arg0->m_38.m_c = arg0->m_38.m_10;
        arg0->m_38.m_10->vf2();
        arg0->m_38.m_10 = 0;
    }
    else if (arg0->m_38.m_c != 0) {
        state = arg0->m_38.m_c->vf3();
        if (state != 0) {
            if (state != 1) {
                if (state != 2) {
                    return 0;
                }
                arg0->m_38.m_14 = 2;
                return 1;
            }
            flag = arg0->m_38.m_1c;
            arg0->m_38.m_14 = 1;
            if (flag != 0) {
                *flag = 1;
            }
            return 1;
        }
    }
    return 0;
}
