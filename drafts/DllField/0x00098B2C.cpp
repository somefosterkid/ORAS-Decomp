//@flags: fpreg
//! DllField:0x00098B2C sub_DllField_00098B2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllField_000011E0(...);
extern "C" int sub_DllField_00003A50(...);
extern "C" undefined2 * sub_DllField_00004230(...);
extern "C" int sub_DllField_000048E8(...);
extern "C" int sub_DllField_00004900(...);
extern "C" void sub_DllField_0007C7F4(undefined4 *param_1,int param_2,undefined4 param_3);
extern "C" void sub_DllField_00098B2C(undefined4 *param_1,undefined4 param_2) {
    uint uVar1;
    undefined2 *puVar2;
    int iVar3;
    undefined4 uVar4;
    uint uVar5;
    undefined4 uVar6;
    u32 val;
    undefined1 ld0;
    undefined1 ld1;
    undefined2 ld2;
    sub_DllField_0007C7F4(param_1,param_2,1);
    switch (*(undefined1 *)((int)param_1 + 0x51)) {
    case 1:
        sub_DllField_000048E8(*param_1,3);
        puVar2 = (undefined2 *)sub_DllField_00004230(*param_1);
        val = 0x88888889u;
        uVar5 = (uint)((ulonglong)*(uint *)(puVar2 + 0x14) * val >> 0x20);
        iVar3 = *(int *)(*(int *)(param_1[0xb] + 0x1c) + 0x1f0);
        uVar1 = (uVar5 & 0xfffff) >> 4;
        if (((iVar3 != 0) && (iVar3 = sub_DllField_00003A50 (iVar3,uVar5 << 0xc, (int)((ulonglong)*(uint *)(puVar2 + 0x14) * 0x88888889u)), iVar3 != 0)) && (3 <= uVar1)) {
            uVar4 = sub_DllField_000011E0(*(undefined4 *)(*(int *)(param_1[0xb] + 0x1c) + 0x28));
            {
                ld0 = *(undefined1 *)((int)puVar2 + 0x11);
                ld1 = *(undefined1 *)(puVar2 + 2);
                ld2 = *puVar2;
                sub_DllField_00004900 (uVar4,ld2,ld1,ld0,0, uVar1 & 0xff,0);
            }
        }
        *(undefined1 *)((int)param_1 + 0x51) = 0;
        return;
    case 2:
        uVar4 = *param_1;
        uVar6 = 5;
        sub_DllField_000048E8(uVar4,uVar6);
        break;
    case 3:
    case 4:
    case 5:
        uVar4 = *param_1;
        uVar6 = 4;
        sub_DllField_000048E8(uVar4,uVar6);
        break;
    case 0:
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    return;
}
