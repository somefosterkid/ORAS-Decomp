//@flags: O2
//! DllTitle:0x000126DC sub_DllTitle_000126DC
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00012608.h"
#include "DllTitle/Unk_DllTitle_MapOwner.h"
#include "DllTitle/sub_DllTitle_0000E4C0.h"
#include "DllTitle/sub_DllTitle_0000E3D8.h"
#include "DllTitle/sub_DllTitle_0000E3F8.h"
#include "DllTitle/sub_DllTitle_0001B978.h"

extern "C" u32 sub_DllTitle_000126DC(Unk_DllTitle_struct_00012608 *param_1, u32 param_2, u32 *param_3, u32 *param_4, u32 *param_5, u64 *param_6)
{
    u32 *param_3_c = param_3;
    u32 *param_4_s = param_4;
    Unk_DllTitle_MapValue *value;
    s32 iVar1;
    Unk_DllTitle_FrameInfo_0000E3D8 *puVar2;
    Unk_DllTitle_FrameInfo_0000E3D8 *puVar2_c;
    Unk_DllTitle_struct_0000E3D8 *iVar4;

    if (param_1 == 0) {
        return 1;
    }
    value = sub_DllTitle_0000E4C0(param_1->m_4, param_2);
    if ((iVar4 = value->m_10) != 0) {
        iVar1 = iVar4->m_38;
    }
    if (!(iVar4 != 0 && iVar1 != 0)) {
        *param_3_c = 0;
        *param_4 = 0;
        *param_5 = 0;
        *param_6 = 0xffffffffffffffffULL;
        return 0xe;
    }
    else {
        if ((puVar2 = sub_DllTitle_0000E3D8(iVar4)) != 0) {
            if (puVar2->m_11 == '\0') {
                iVar1 = sub_DllTitle_0001B978(iVar4, param_3_c, param_4);
                puVar2_c = puVar2;
                if (!(iVar1 == 0)) {
                    *param_5 = puVar2_c->m_10;
                    *param_6 = puVar2_c->m_0;
                    return 0;
                }
                else {
                    return 9;
                }
            }
            sub_DllTitle_0000E3F8(iVar4);
        }
        *param_3_c = 0;
        *param_4_s = 0;
        *param_5 = 0;
        *param_6 = 0xffffffffffffffffULL;
        return 0x14;
    }
}
