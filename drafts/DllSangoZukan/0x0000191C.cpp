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
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int h1 = *(int *)(param_1_c + 0xc);
    iVar3 = h1;
    iVar1 = sub_DllSangoZukan_000001F8(iVar3 * 0x44,*(undefined4 *)(param_1_c + 0x30));
    param_2 = param_2;
    s32 h15 = (iVar1 != 0) ? sub_DllSangoZukan_00000200(iVar1,sub_DllSangoZukan_00001014,0x44,iVar3) : 0;
    uVar2 = h15;
    iVar1 = 0;
    int * h6 = (int *)(param_1_c + 0xc);
    int zero = 0;
    undefined4 h16 = uVar2;
    {
        undefined4 *at_0 = (undefined4 *)(param_1_c + 0x48);
        *at_0 = h16;
    }
    u8 * h20 = param_1_c;
    if (0 < *h6) {
        do {
            int h3 = param_2;
            s32 h14 = 4;
            {
                int c21_0 = *(int *)(h20 + 0x48);
                s32 h0 = *(undefined4 *)(h3 + iVar1 * 4);
                int h9 = c21_0;
                *(undefined4 *)(h9 + iVar1 * 0x44) = h0;
            }
            s32 h5 = iVar1 * 0x44 + h14;
            u8 * h18 = h20 + 0x48;
            *(undefined4 *)(*(int *)(h18) + ((int) (h5))) = *(undefined4 *)(param_3 + iVar1 * h14);
            int h7 = sub_DllSangoZukan_00000208 (*(undefined4 *)(h20 + 0x30), *(undefined4 *)(*(int *)(h20 + 0x48) + iVar1 * 0x44),0x38000,zero,zero);
            uVar2 = h7;
            iVar5 = iVar1 * 0x44 + 8;
            int h8 = iVar5;
            *(undefined4 *)(*(int *)(h20 + 0x48) + h8) = uVar2;
            int h2 = zero;
            uVar2 = sub_DllSangoZukan_00000208 (*(undefined4 *)(h20 + 0x34), *(undefined4 *)(*(int *)(h20 + 0x48) + ((int) (iVar1 * 0x44 + h14))),0x2ccccc,h2,h2);
            iVar4 = iVar1 * 0x44 + 0xc;
            s32 h4 = *(int *)(h20 + 0x48) + iVar4;
            *(undefined4 *)(h4) = uVar2;
            iVar3 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(h20 + 0x30));
            if (iVar3 != 0) {
                {
                    int c36_0 = *(int *)(h20 + 0x48);
                    uVar2 = sub_DllSangoZukan_00000218(iVar3,*(undefined4 *)(iVar5 + c36_0));
                }
            } else {
                uVar2 = 0;
            }
            *(undefined4 *)(*(int *)(h20 + 0x48) + iVar1 * 0x44 + 0x10) = uVar2;
            iVar3 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(h20 + 0x30));
            int h13 = iVar4;
            s32 h11 = iVar3 != 0 ? sub_DllSangoZukan_00000218(iVar3,*(undefined4 *)(*(int *)(h20 + 0x48) + h13)) : 0;
            int * h22 = (int *)(h20 + 0x48);
            uVar2 = h11;
            int * h12 = (int *)(h20 + 0x48);
            *(undefined4 *)(*h22 + iVar1 * 0x44 + 0x14) = uVar2;
            u32 h21 = *h12 + iVar1 * 0x44 + 0x40;
            *(int *)(h21) = iVar1;
            u32 h19 = *(int *)(h20 + 0x48);
            iVar3 = h19 + iVar1 * 0x44;
            {
                undefined1 *at_6 = (undefined1 *)(iVar3 + 0x28);
                *at_6 = 0;
            }
            *(undefined1 *)(iVar3 + 0x29) = 0;
            *(undefined4 *)(iVar3 + 0x2c) = 0;
            int h17 = iVar3;
            {
                *(Vec3 *)(h17 + 0x30) = Vec3Init(0.0f, 0.0f, 0.0f);
                *(undefined1 *)(iVar3 + 0x3c) = 0;
                *(undefined1 *)(iVar3 + 0x3d) = 0;
            }
            u32 h10 = iVar1 + 1;
            iVar1 = h10;
        } while (iVar1 < *(int *)(h20 + 0xc));
    }
    return;
}

