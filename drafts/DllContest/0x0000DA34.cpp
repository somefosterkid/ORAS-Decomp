//! DllContest:0x0000DA34 sub_DllContest_0000DA34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_000003E8(int *);
extern "C" int sub_DllContest_00000520(int, int, int, s32);
//! DllContest:0x0000DA34 sub_DllContest_0000DA34
extern "C" undefined4 sub_DllContest_0000DA34(s32 unused1, s32 unused, u8 *param_1)
{
    int *piVar2;
    int iVar3;
    iVar3 = *(int *)(param_1 + 4);
    piVar2 = *(int **)(iVar3 + 0x1c);
    switch (*(undefined4 *)(param_1 + 8)) {
    case 0:
        {
            int k0 = 0;
sub_DllContest_00000520(2,k0,k0,0x14);
        }
        break;
    case 1:
iVar3 = sub_DllContest_000003E8(piVar2);
   if (iVar3 != 0) {
   } else {
            return 1;
        }
        break;
    case 2:
        if (*(int **)(iVar3 + 0x3c) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 0x3c) + 4))(*(int **)(iVar3 + 0x3c));
            *(undefined4 *)(iVar3 + 0x3c) = 0;
        }
        iVar3 = *(int *)(param_1 + 4);
        if ((piVar2 = *(int **)(iVar3 + 0x34)) != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2);
            *(undefined4 *)(iVar3 + 0x34) = 0;
        }
        iVar3 = *(int *)(param_1 + 4);
        if (*(int **)(iVar3 + 0x30) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 0x30) + 0xc))(*(int **)(iVar3 + 0x30));
            if (*(int **)(iVar3 + 0x30) != (int *)0x0) {
                (**(code **)(**(int **)(iVar3 + 0x30) + 4))(*(int **)(iVar3 + 0x30));
            }
            *(undefined4 *)(iVar3 + 0x30) = 0;
        }
        break;
    case 3:
        if (piVar2 == (int *)0x0) {
            return 1;
        }
        *(undefined1 *)(iVar3 + 0x21) = 1;
        if (((**(code **)(*piVar2 + 0x2c))(piVar2)) == 0) {
            return 1;
        }
        if (*(int **)(iVar3 + 0x1c) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 0x1c) + 0x24))(*(int **)(iVar3 + 0x1c));
            *(undefined4 *)(iVar3 + 0x1c) = 0;
        }
        break;
    case 4:
        iVar3 = 5;
        goto code_r0x0000db6c;
    case 5:
        *(undefined1 *)(iVar3 + 0x20) = 1;
    default:
        {
            return 1;
        }
    }
    iVar3 = *(int *)(param_1 + 8) + 1;
code_r0x0000db6c:
    {
        int *at_6 = (int *)(param_1 + 8);
        s32 iVar3_t61 = iVar3;
        *at_6 = iVar3_t61;
    }
    return 1;
}

