//@flags: O2
//! DllBattle:0x000A0DF8 sub_DllBattle_000A0DF8
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattle_00000518(...);
extern "C" int sub_DllBattle_00001630(...);
extern "C" undefined4 sub_DllBattle_00001DB0(...);
extern "C" int sub_DllBattle_00001DB8(...);
extern "C" int sub_DllBattle_00001DE0(...);
//! DllBattle:0x000A0DF8 sub_DllBattle_000A0DF8
extern "C" void sub_DllBattle_000A0DF8(int *param_1,uint *param_2)
{
    undefined4 uVar1;
    uint uVar2;
    uint uVar3;
    int iVar4;
    uint uVar5;
    param_1[0x38] = param_2[3];
    memcpy(param_1 + 0x35, param_2, 3 * sizeof(uint));
    uVar2 = *param_2;
    int*param_1_c = param_1;
    uint uVar2_s = uVar2;
    iVar4 = param_1[3];
    if (param_1[8] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    uVar1 = (**(code **)(*(int *)param_1_c[8] + 0x30))((int *)param_1_c[8]);
    uVar1 = sub_DllBattle_00001DB0(uVar1,uVar2 & 0xffff,iVar4);
    sub_DllBattle_00001630(param_1_c + 1,param_1_c[0x3a],6,uVar2_s,iVar4);
    sub_DllBattle_00001DE0(1 + param_1_c,param_1_c[0x3a],0xc,uVar2_s,iVar4);
    (**(code **)(*param_1_c + 0x14))(param_1_c,param_1_c[0x3a],10,uVar1,3,1,1);
    uVar1 = sub_DllBattle_00000518(param_1_c[0x3a],0x23);
    sub_DllBattle_00001DB8(param_1_c[0x33],0,uVar2_s,uVar1,0,0);
    return;
}

