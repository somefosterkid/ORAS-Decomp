//! DllField:0x000209E4 sub_DllField_000209E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000310(...);
extern "C" int sub_DllField_00000328(...);
extern "C" int sub_DllField_000003D0(...);
extern "C" int sub_DllField_00001300(...);
extern undefined4 data_00020AD8;
extern int data_000F1428;
//! DllField:0x000209E4 sub_DllField_000209E4
extern "C" void sub_DllField_000209E4(u8 *param_1,undefined4 param_2)
{
    undefined4 param_2_c = param_2;
    undefined2 uVar1;
    int iVar2;
    undefined8 uVar3;
    s32 uVar4;
    iVar2 = sub_DllField_00000310(param_2_c,4,0);
    uVar4 = 0x60004;
    u8 *param_1_in1 = param_1;
  u8 *param_1_s = param_1;
    u8 *param_1_i28 = param_1_s + 40;
    if (iVar2 == 0) {
        iVar2 = sub_DllField_00000310(param_2_c,8,0);
        if (iVar2 == 0) {
            iVar2 = sub_DllField_00000310(param_2_c,1,0);
            if (iVar2 != 0) {
                uVar1 = 3;
                sub_DllField_00000328(uVar4,0,0xffffffff, 0);
                *(undefined2 *)(param_1_i28 + 32) = uVar1;
            } else {
                iVar2 = sub_DllField_00000310(param_2_c,2,0);
                if (iVar2 != 0) {
                    sub_DllField_00000328(uVar4,0,0xffffffff, 0);
                    uVar1 = 1;
                    *(undefined2 *)(param_1_i28 + 32) = uVar1;
                }
            }
        } else {
            sub_DllField_00000328(uVar4,0,0xffffffff, 0);
            *(undefined2 *)(param_1_in1 + 0x48) = 2;
        }
    } else {
        sub_DllField_00000328(uVar4,0,0xffffffff, 0);
        *(undefined2 *)(param_1_in1 + 0x48) = 0;
    }
    iVar2 = sub_DllField_000003D0 (*(undefined4 *)(param_1_in1 + 0x34), *(undefined4 *)(((int)&data_000F1428) + (uint)*(ushort *)(param_1_in1 + 0x48) * 0xc));
    f32 fa = ((f32 *)(iVar2 + 0x28))[0];
    f32 fb = ((f32 *)(iVar2 + 0x28))[1];
    f32 fc = ((f32 *)(iVar2 + 0x28))[2];
    iVar2 = sub_DllField_00001300(*(undefined4 *)(param_1_in1 + 0x34),9);
    ((f32 *)(iVar2 + 0x28))[0] = fa;
    ((f32 *)(iVar2 + 0x28))[1] = fb;
    ((f32 *)(iVar2 + 0x28))[2] = fc;
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xcf;
}

