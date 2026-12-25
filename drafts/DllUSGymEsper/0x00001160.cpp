//! DllUSGymEsper:0x00001160 sub_DllUSGymEsper_00001160
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymEsper_00000180(...);
extern "C" int sub_DllUSGymEsper_00000188(...);
extern "C" int sub_DllUSGymEsper_00000190(...);
extern "C" int sub_DllUSGymEsper_00000198(...);
extern "C" int sub_DllUSGymEsper_000001A0(...);
extern "C" int sub_DllUSGymEsper_000001A8(...);
//! DllUSGymEsper:0x00001160 sub_DllUSGymEsper_00001160
extern "C" void sub_DllUSGymEsper_00001160(u8 *param_1)
{
    int iVar1;
    int *piVar2;
    undefined4 uVar3;
    undefined4 auStack_20[3];
    iVar1 = sub_DllUSGymEsper_00000190(*(undefined4 *)(param_1 + 8));
    uVar3 = *(undefined4 *)(iVar1 + 0x34);
    piVar2 = *(int **)(param_1 + 0x18);
    sub_DllUSGymEsper_00000198(uVar3,piVar2,0);
    sub_DllUSGymEsper_000001A0(uVar3,piVar2,0);
    int v_8 = *(int *)(param_1 + 8);
    auStack_20[0] = 0;
    auStack_20[1] = 0xffffffff;
    auStack_20[2] = 0;
    int * piVar2_t29 = piVar2;
    (**(code **)(*piVar2_t29 + 0x108)) (piVar2_t29,*(undefined4 *)(v_8 + 0x2c),param_1 + 0x154,0);
    *(undefined1 *)(param_1 + 0x191) = 1;
    iVar1 = sub_DllUSGymEsper_00000180(*(undefined4 *)(param_1 + 8));
    sub_DllUSGymEsper_00000188(*(undefined4 *)(iVar1 + 0xc),auStack_20);
    sub_DllUSGymEsper_000001A8(*(undefined4 *)(param_1 + 0x18),auStack_20);
    return;
}

