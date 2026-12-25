//@flags: fpreg
//! DllField:0x00085E48 sub_DllField_00085E48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_00001110(int);
extern "C" int sub_DllField_00001DE0(int);
extern "C" void sub_DllField_00091B1C(char *param_1);
extern "C" void sub_DllField_00085E48(int *param_1)
{
    int *param_1_c2 = param_1;
    int * param_1_l = param_1_c2;
    int *param_1_c = param_1_l;
    int iVar1;
    int *piVar2;
    uint uVar4;
    int iVar5;
    uint uVar6;
    uVar6 = 0;
    iVar5 = *(int *)(*param_1_c + 0x170);
    {
        int iVar5_in = iVar5;
        while (uVar6 < *(ushort *)(param_1_c + 0xc)) {
            if ((iVar1 = sub_DllField_00001DE0(*(undefined4 *)(param_1_c[0x11] + uVar6 * 4))) == 4) {
                {
                    iVar1 = sub_DllField_00001110(*(undefined4 *)(param_1_c[0x11] + uVar6 * 4));
                }
                for (uVar4 = 0; uVar4 < *(uint *)(iVar5_in + 0x90); uVar4 = uVar4 + 1) {
                    if ((*((char *)(*(int *)(iVar5_in + 0x8c) + uVar4 * 0xe4)) != '\0') && (*(int *)(*(int *)(iVar5_in + 0x8c) + uVar4 * 0xe4 + 0x14) == iVar1)) {
                        sub_DllField_00091B1C(((char *)(*(int *)(iVar5_in + 0x8c) + uVar4 * 0xe4)));
                    }
                }
            }
            piVar2 = *(int **)(param_1_c[0x11] + uVar6 * 4);
            if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 4))(piVar2);
            }
            uVar6 = uVar6 + 1;
        }
    }
    sub_DllField_00000530(param_1_c[0x11]);
    param_1_c[0x11] = 0;
    return;
}

