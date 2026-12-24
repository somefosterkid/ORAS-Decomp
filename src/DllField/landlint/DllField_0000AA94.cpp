//! DllField:0x0000AA94 sub_DllField_0000AA94
#include "types.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_struct_0000A930_A1.h"

#include "DllField/sub_DllField_00000498.h"

extern s32 data_DllField_000FD508;

//! DllField:0x0000AA94 sub_DllField_0000AA94
extern "C" void sub_DllField_0000AA94(Unk_DllField_struct_00008F54_A1 *arg0, Unk_DllField_struct_0000A930_A1 *arg1) {
    void *temp_r0;
    u16 temp_r6;

    temp_r0 = arg0->m_8;
    if ((temp_r0 != 0) && (arg1->m_38 & 0x200000)) {
        temp_r6 = arg1->m_30;
        if ((u32) temp_r6 < 0xAU) {
            u32 arg2_97 = *reinterpret_cast<u32 *>((u8 *)&data_DllField_000FD508 + (arg0->m_391c * 0x28) + (temp_r6 * 4));
            sub_DllField_00000498(temp_r0, arg0->m_28, arg2_97, 0);
            {
                s8 *at_0 = &arg0->m_38b8[temp_r6];
                *at_0 = 0;
            }
            {
                u32 ha = temp_r6 + (arg0->m_10 * 0xA) + 0x140;
                sub_DllField_00000508(arg0->m_8, arg0->m_28, ha, 0);
            }
        }
    }
    arg1->m_30 = 0U;
    arg1->m_38 = (s32) (arg1->m_38 & ~0x200000);
}
