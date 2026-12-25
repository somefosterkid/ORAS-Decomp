//! DllKawaigariArrange:0x000066BC sub_DllKawaigariArrange_000066BC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00003A74.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000200.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000180.h"

extern "C" void sub_DllKawaigariArrange_000066BC(Unk_DllKawaigariArrange_struct_00003A74 *object, s32 value, s32 value2) {
    if (sub_DllKawaigariArrange_00000200(object->m_4, 0, 0xF4, value, value2, 1) != 0) {
        s32 val = 0x1A;
        if (sub_DllKawaigariArrange_000002B8(object->m_4, 0, val) != 0) {
            sub_DllKawaigariArrange_00000188(object->m_4, 0, 0x19, 0);
            {  // needed for the match
                int k0 = 0x1A;
                sub_DllKawaigariArrange_00000180(object->m_4, 0, k0, 1, 1);
            }
        }
    } else if (sub_DllKawaigariArrange_000002B8(object->m_4, 0, 0x19) != 0) {
        sub_DllKawaigariArrange_00000188(object->m_4, 0, 0x1A, 0);
        {  // needed for the match
            int k1 = 0x19;
            sub_DllKawaigariArrange_00000180(object->m_4, 0, k1, 1, 1);
        }
    }
}
