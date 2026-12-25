//! DllField:0x000B0504 sub_DllField_000B0504
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_00001308.h"
#include "DllField/sub_DllField_00004E40.h"

extern "C" u32 sub_DllField_000B0504(Unk_DllField_vtable_0010A998 *param_1)
{
    u32 uVar1;
    int iVar2;
    uVar1 = sub_DllField_00001308(param_1->m_c0);
    if (uVar1 != 0 && uVar1 != 1) {
        if (uVar1 != 2) {
            if (uVar1 != 3) {
                return 0;
            }
            iVar2 = sub_DllField_00004EA0(param_1->m_c0);
            if (iVar2 == 0) {
                param_1->vf4(1);
            } else if (iVar2 == 1) {
                param_1->vf4(2);
            } else if (iVar2 == 2) {
                iVar2 = sub_DllField_00004E40(param_1->m_10c);
                if (iVar2 == 0) {
                    param_1->vf4(0x11);
                } else {
                    param_1->vf4(3);
                }
            } else if (iVar2 == 3) {
                param_1->vf4(4);
            } else if (iVar2 == 4) {
                iVar2 = sub_DllField_00004950(param_1->m_100->m_18c);
                if (iVar2 == 0) {
                    param_1->vf4(8);
                }
            } else if (iVar2 == 5) {
                iVar2 = sub_DllField_00004950(param_1->m_100->m_18c);
                if (iVar2 == 0) {
                    param_1->vf4(9);
                }
            } else if (iVar2 == 6) {
                param_1->vf4(0xb);
            } else if (iVar2 == 7) {
                param_1->vf4(0x14);
            } else if (iVar2 == 8) {
                param_1->vf4(0xc);
            }
        }
        uVar1 = 1;
    }
    return uVar1;
}

