//@flags: fpreg
//! DllSangoZukan:0x0000191C sub_DllSangoZukan_0000191C
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000001F8(...);
extern "C" undefined4 sub_DllSangoZukan_00000200(...);
extern "C" int sub_DllSangoZukan_00000208(...);
extern "C" int sub_DllSangoZukan_00000210(...);
extern "C" undefined4 sub_DllSangoZukan_00000218(...);
extern "C" void sub_DllSangoZukan_00001014(undefined4 *param_1);
//! DllSangoZukan:0x0000191C sub_DllSangoZukan_0000191C
extern "C" void sub_DllSangoZukan_0000191C(u8 * param_1, int param_2, int param_3) {
    u8* param_1_c90;
    
    param_1_c90 = param_1;
    u8 *param_1_c = param_1_c90;
    int param_2_c = param_2;
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    iVar3 = *(int *)(param_1_c + 0xc);
    iVar1 = sub_DllSangoZukan_000001F8(iVar3 * 0x44,*(undefined4 *)(param_1_c + 0x30));
    uVar2 = (iVar1 != 0) ? sub_DllSangoZukan_00000200(iVar1,sub_DllSangoZukan_00001014,0x44,iVar3) : 0;
    iVar1 = 0;
    int zero = 0;
    {
        undefined4 *at_0 = (undefined4 *)(param_1_c + 0x48);
        *at_0 = uVar2;
    }
    if (0 < *(int *)(param_1_c + 0xc)) {
        do {
            { int c21_0 = *(int *)(param_1_c + 0x48); *(undefined4 *)(c21_0 + iVar1 * 0x44) = *(undefined4 *)(param_2_c + iVar1 * 4); }
            *(undefined4 *)(*(int *)(param_1_c + 0x48) + ((int) (iVar1 * 0x44 + 4))) = *(undefined4 *)(param_3 + iVar1 * 4);
            uVar2 = sub_DllSangoZukan_00000208 (*(undefined4 *)(param_1_c + 0x30), *(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar1 * 0x44),0x38000,zero,zero);
            iVar5 = iVar1 * 0x44 + 8;
            *(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar5) = uVar2;
            uVar2 = sub_DllSangoZukan_00000208 (*(undefined4 *)(param_1_c + 0x34), *(undefined4 *)(*(int *)(param_1_c + 0x48) + ((int) (iVar1 * 0x44 + 4))),0x2ccccc,zero,zero);
            iVar4 = iVar1 * 0x44 + 0xc;
            *(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar4) = uVar2;
            iVar3 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(param_1_c + 0x30));
            if (iVar3 != 0) {
                {
                    int c36_0 = *(int *)(param_1_c + 0x48);
                    uVar2 = sub_DllSangoZukan_00000218(iVar3,*(undefined4 *)(c36_0 + iVar5));
                }
            } else {
                uVar2 = 0;
            }
            *(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar1 * 0x44 + 0x10) = uVar2;
            iVar3 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(param_1_c + 0x30));
            if (iVar3 != 0) {
                uVar2 = sub_DllSangoZukan_00000218(iVar3,*(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar4));
            } else {
                uVar2 = 0;
            }
            *(undefined4 *)(*(int *)(param_1_c + 0x48) + iVar1 * 0x44 + 0x14) = uVar2;
            *(int *)(*(int *)(param_1_c + 0x48) + iVar1 * 0x44 + 0x40) = iVar1;
            iVar3 = *(int *)(param_1_c + 0x48) + iVar1 * 0x44;
            { undefined1 *at_6 = (undefined1 *)(iVar3 + 0x28); *at_6 = 0; }
            *(undefined1 *)(iVar3 + 0x29) = 0;
            *(undefined4 *)(iVar3 + 0x2c) = 0;
            {
                *(Vec3 *)(iVar3 + 0x30) = Vec3Init(0.0f, 0.0f, 0.0f);
                *(undefined1 *)(iVar3 + 0x3c) = 0;
                *(undefined1 *)(iVar3 + 0x3d) = 0;
            }
            iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1_c + 0xc));
    }
    return;
}

