//@flags: fpreg
//! DllBattle:0x0008B4A4 sub_DllBattle_0008B4A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(int, int *, int);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
extern "C" void sub_DllBattle_0008B4A4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    u8 *param_2_c2 = param_2;
    u8 *param_2_c = param_2_c2;
    float *pfVar1;
    undefined4 uVar2;
    int iVar3;
    int *piVar4;
    int iVar5;
    float fStack_24 [3];
    int iStack_18;
    iVar3 = *(int *)(param_3 + 0xc);
    iVar5 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    int iVar3_in = iVar3;
    sub_DllBattle_00001C50(param_1,fStack_24,1);
    sub_DllBattle_00000578(param_1,&iStack_18,1);
    piVar4 = *(int **)(param_2_c + iVar3_in * 4 + 0x474);
    if ((iStack_18 != 0) && (*(char *)(param_2_c + 0x261) != '\0')) {
        fStack_24[2] = -fStack_24[2];
    }
    pfVar1 = (float *)(**(code **)(*piVar4 + 8))(piVar4);
    {
        int * piVar4_in = piVar4;
        fStack_24[0] = fStack_24[0] + *pfVar1;
        fStack_24[1] = fStack_24[1] + pfVar1[1];
        fStack_24[2] = fStack_24[2] + pfVar1[2];
        if (iVar5 != 0) {
            uVar2 = (**(code **)(*piVar4_in + 8))(piVar4_in);
            sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c + 0x194),piVar4_in,uVar2,fStack_24,iVar5);
            return;
        }
        (**(code **)(*piVar4_in + 0xc))(piVar4_in,fStack_24);
    }
    return;
}

