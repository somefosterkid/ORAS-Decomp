//@flags: fpreg
//! DllSparring:0x00005838 sub_DllSparring_00005838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllSparring_000003C8(...);
extern "C" int sub_DllSparring_000003D0(...);
extern "C" void sub_DllSparring_0000AE54(int *param_1,int param_2);
extern "C" undefined4 sub_DllSparring_00005838(u8 *param_1)
{
    int *piVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    iVar4 = 0;
    piVar3 = *(int **)(param_1 + 0x140);
    if (0 < piVar3[1]) {
        int * piVar3_in = piVar3;
        do {
            if (*(char *)(*piVar3_in + (iVar2 = iVar4 * 0x14 + 0xc)) != '\0') {
                *(undefined1 *)(*piVar3_in + iVar2) = 0;
                (**(code **)(**(int **)(*piVar3_in + ((int) (iVar4 * 0x14 + 0x10))) + 0x94))(*(int **)(*piVar3_in + ((int) (iVar4 * 0x14 + 0x10))));
                piVar1 = *(int **)(*piVar3_in + ((int) (iVar4 * 0x14 + 0x10)));
                (**(code **)(*piVar1 + 0xb0))(piVar1,0);
                iVar2 = *(int *)(*piVar3_in + iVar4 * 0x14);
                *(int *)(piVar3_in[4] + iVar2 * 4) = *(int *)(piVar3_in[4] + iVar2 * 4) + -1;
                sub_DllSparring_0000AE54(piVar3_in,iVar4);
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < piVar3_in[1]);
    }
    iVar4 = **(int **)(param_1 + 0x18);
    piVar3 = (int *)sub_DllSparring_000003C8(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x30)) ;
    (**(code **)(*piVar3 + 0x40))(piVar3,0);
    piVar3 = (int *)sub_DllSparring_000003C8(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x34)) ;
    (**(code **)(*piVar3 + 0x40))(piVar3,0);
    sub_DllSparring_000003D0(*(undefined4 *)**(undefined4 **)(param_1 + 0x18),1);
    return 3;
}

