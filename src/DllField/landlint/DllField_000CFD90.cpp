//! DllField:0x000CFD90 sub_DllField_000CFD90
#include "types.h"
#include "DllField/sub_DllField_0006A67C.h"
#include "proto/sub_DllField_000005F8.h"
#include "DllField/sub_DllField_000055C8.h"
#include "DllField/sub_DllField_0006A50C.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_0006C088.h"
#include "DllField/sub_DllField_0006C308.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_00070A80.h"
#include "DllField/sub_DllField_000B2DA8.h"
#include "DllField/sub_DllField_000B2E80.h"
#include "DllField/sub_DllField_000B301C.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllField_0006C890(Unk_sub_DllField_0006B910_Arg0 *a0, s32 a1);
extern "C" void sub_DllField_0006A908(Unk_sub_DllField_0006B910_Arg0 *a0);









extern "C" u32 sub_DllField_000CFD90(Unk_DllField_vtable_0010B094 *param_1)
{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    sub_DllField_0006CF10(param_1->m_48,1);
    iVar1 = sub_DllField_0006B910(&param_1->m_48->m_e0);
    if (iVar1 != 0) {
        sub_DllField_0006C088(param_1);
        switch(iVar1) {
            case 0x32:
            uVar2 = param_1->m_b4 | 0x200000;
            break;
            case 0x31:
            uVar2 = param_1->m_b4 | 0x20;
            break;
            case 0x34:
            uVar2 = param_1->m_b4 | 0x400000;
            break;
            case 0x33:
            uVar2 = param_1->m_b4 | 0x800000;
            break;
            case 0x38:
            uVar3 = sub_DllField_000005F8();
            sub_DllField_000055C8(uVar3,7);
            case 0x3a:
            sub_DllField_000B2DA8(&param_1->m_48->m_e0);
            return 6;
            case 0x39:
            uVar3 = sub_DllField_000005F8();
            sub_DllField_000055C8(uVar3,7);
            case 0x3b:
            sub_DllField_0006A67C(&param_1->m_48->m_e0);
            return 7;
            case 0x35:
            sub_DllField_000B301C(&param_1->m_48->m_e0);
            return 8;
            case 0x36:
            sub_DllField_0006A50C(&param_1->m_48->m_e0);
            return 10;
            case 0x37:
            sub_DllField_000B2E80(&param_1->m_48->m_e0);
            return 9;
            case 0x3c:
            sub_DllField_0006A9EC(param_1);
            param_1->m_b0 = param_1->m_b0 | 0x40000;
            sub_DllField_0006A908(&param_1->m_48->m_e0);
            return 0x11;
            case 0x2d:
            sub_DllField_00070A80(&param_1->m_48->m_e0,0, 0);
            return 5;
            case 0x2e:
            sub_DllField_00070A80(&param_1->m_48->m_e0,0,1);
            return 5;
            case 0x2f:
            sub_DllField_00070A80(&param_1->m_48->m_e0,1,0);
            return 5;
            case 0x2b:
            case 0x2c:
            sub_DllField_0006C890(&param_1->m_48->m_e0,iVar1 == 0x2c);
            return 2;
            case 0x2a:
            case 0x30:
            case 0x3d:
            sub_DllField_0006A9EC(param_1);
            sub_DllField_0006C308(param_1);
            param_1->m_b0 = param_1->m_b0 | 0x40000;
            return 1;
default:
            return 0xe;
        }
        param_1->m_b4 = uVar2;
        return 0x38;
    }
    return 0xe;
}

