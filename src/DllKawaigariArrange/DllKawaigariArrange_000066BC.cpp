//! DllKawaigariArrange:0x000066BC sub_DllKawaigariArrange_000066BC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00003A74.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000200.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000180.h"

extern "C" void sub_DllKawaigariArrange_000066BC(Unk_DllKawaigariArrange_struct_00003A74 *arg0, s32 arg1, s32 arg2) {
    if (sub_DllKawaigariArrange_00000200(arg0->m_4, 0, 0xF4, arg1, arg2, 1) != 0) {
        s32 val = 0x1A;
        if (sub_DllKawaigariArrange_000002B8(arg0->m_4, 0, val) != 0) {
            {
                sub_DllKawaigariArrange_00000188(arg0->m_4, 0, 0x19, 0);
            }
            {
                int k0 = 0x1A;
                sub_DllKawaigariArrange_00000180(arg0->m_4, 0, k0, 1, 1);
            }
        }
    } else if (sub_DllKawaigariArrange_000002B8(arg0->m_4, 0, 0x19) != 0) {
        {
            s32 k5;
            int k3;
            int k4;
            k3 = 0;
            k4 = 0x1A;
            k5 = 0;
            sub_DllKawaigariArrange_00000188(arg0->m_4, k3, k4, k5);
        }
        {
            int k1 = 0x19;
            sub_DllKawaigariArrange_00000180(arg0->m_4, 0, k1, 1, 1);
        }
    }
}
