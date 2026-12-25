//! DllField:0x000BC15C sub_DllField_000BC15C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000520(undefined4 *, int, int);
extern "C" int * sub_DllField_00003B98(...);
extern "C" int *sub_DllField_00003CC8(int, undefined4 *);
extern "C" uint sub_DllField_00070880(byte *);
extern "C" void sub_DllField_000BC15C(byte *param_1)
{
    byte *param_1_c = param_1;
    byte bVar1;
    uint uVar2;
    int *piVar3;
    undefined4 *puVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    uVar2 = sub_DllField_00070880(param_1_c);
    if (uVar2 == 0) {
        puVar4 = *(undefined4 **)(param_1_c + 0x28);
        if (*(unsigned char *)((int)puVar4 + 0x55) == '\0') {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[4] = 0;
            *(undefined1 *)puVar4 = 1;
            puVar4[1] = *(undefined4 *)(param_1_c + 0x3c);
            puVar4[2] = *(undefined4 *)(param_1_c + 0x40);
            puVar4[3] = *(undefined4 *)(param_1_c + 0x2c);
            piVar3 = (int *)sub_DllField_00003B98(*(undefined4 *)(param_1_c + 0x1c), *(u32 *)((u8 *)param_1 + 0x28));
            *(int **)(param_1_c + 0x20) = piVar3;
            (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(param_1_c + 0x1c));
            param_1_c[0x38] = 1;
            return;
        }
        if (*(unsigned char *)((int)puVar4 + 0x55) == '\x01') {
            sub_DllField_00000520(puVar4,0x58, 0);
            puVar4[2] = *(undefined4 *)(param_1_c + 0x2c);
            undefined4 * puVar4_c = puVar4;
            puVar4_c[3] = *(undefined4 *)(param_1_c + 0x4c);
            puVar4_c[4] = *(undefined4 *)(param_1_c + 0x50);
            *(undefined1 *)(puVar4_c + 0x14) = 0xf;
            puVar4_c[5] = *(undefined4 *)(param_1_c + 0x44);
            uVar5 = *(undefined4 *)(param_1_c + 100);
            uVar6 = *(undefined4 *)(param_1_c + 0x68);
            uVar7 = *(undefined4 *)(param_1_c + 0x6c);
            puVar4_c[6] = *(undefined4 *)(param_1_c + 0x60);
            puVar4_c[7] = uVar5;
            puVar4_c[8] = uVar6;
            puVar4_c[0x12] = 1;
            puVar4_c[9] = uVar7;
            puVar4_c[0x13] = (uint)param_1_c[0x5c];
            piVar3 = (int *)sub_DllField_00003CC8(*(undefined4 *)(param_1_c + 0x1c),puVar4_c);
            *(int **)(param_1_c + 0x20) = piVar3;
            (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(param_1_c + 0x1c));
            bVar1 = 3;
        } else {
            bVar1 = 8;
        }
        param_1_c[0x38] = bVar1;
    }
    return;
}

