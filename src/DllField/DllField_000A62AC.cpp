//@flags: O2
//! DllField:0x000A62AC sub_DllField_000A62AC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/sub_DllField_0008DBE4.h"
#include "DllField/sub_DllField_00001F88.h"

extern "C" void sub_DllField_000A62AC(Unk_DllField_vtable_0010A848 *param_1, u32 param_2)
{
    param_1->vf3(param_2, 0);
    sub_DllField_0008DBE4(param_1);
    if (param_1->m_96 != 9) {
        if ((param_1->m_acLo & 0xf) == 0) {
            sub_DllField_00001F88(param_1->m_c, &param_1->m_a0);
        }
        param_1->m_96 = 9;
        param_1->m_97 = 9;
    }
    param_1->m_9e = 3;
    param_1->m_ac = (u8) (param_1->m_ac & ~0xF0);
}
