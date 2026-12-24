//! DllDendouPC:0x00002C18 sub_DllDendouPC_00002C18
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_4.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_4_20.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_4_20_0.h"

extern "C" u32 sub_DllDendouPC_00000290(void* p);
extern "C" s32 sub_DllDendouPC_00000298(void* p);
extern "C" s32 sub_DllDendouPC_00000570(s32, int, int);
extern "C" s32 sub_DllDendouPC_00000578(s32, int);
extern "C" s32 sub_DllDendouPC_00000580(s32, int, int);

extern "C" s32 sub_DllDendouPC_00002C18(Unk_DllDendouPC_struct_00000650_28_4 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r0_3;
    Unk_DllDendouPC_struct_00000650_28_4_20 *temp_r0;
    if (!(arg0->m_1c != 0)) {
        temp_r0 = arg0->m_20;
        temp_r0->m_0->m_20((u8 *)temp_r0);
        temp_r0_2 = arg0->m_20->m_88;
        if (temp_r0_2 == 1) {
            return 6;
        }
        if (!(temp_r0_2 != 2)) {
            var_r0 = 8;
            return var_r0;
        }
        if (temp_r0_2 == 3) {
            var_r0 = 7;
            return var_r0;
        }
    }
    arg0->m_1c = 0U;
    temp_r0_3 = sub_DllDendouPC_00000290(arg0->m_14);
    switch (temp_r0_3) {
        case 1:
        case 2:
        case 4:
        {
            u8 *at = &arg0->m_1c;
            *at = 1U;
        }
        var_r0 = 6;
        return var_r0;
        case 3:
        arg0->m_1c = 0U;
        return sub_DllDendouPC_00000298(arg0->m_14);
        case 0:
        break;
    }
    if (!(sub_DllDendouPC_00000570(arg0->m_c, 0x10, 0) == 0)) {
        var_r0 = 0xD;
        return var_r0;
    }
    if (!(sub_DllDendouPC_00000578(arg0->m_4, 1) != 0)) {
        if (sub_DllDendouPC_00000580(arg0->m_c, 0x100, 0) == 0) {
            if (!(sub_DllDendouPC_00000578(arg0->m_4, 2) != 0)) {
                if (sub_DllDendouPC_00000580(arg0->m_c, 0x200, 0) == 0) {
                    return 6;
                }
            }
            return 0xC;
        }
    }
    return 0xA;
    if (!(sub_DllDendouPC_00000578(arg0->m_4, 2) != 0)) {
        if (sub_DllDendouPC_00000580(arg0->m_c, 0x200, 0) == 0) {
            return 6;
        }
    }
    return 0xC;
    return 6;
}
