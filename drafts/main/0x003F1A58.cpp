//@flags: fpreg
//! 0x003F1A58 sub_main_003F1A58
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C2D8(...);
extern "C" void sub_main_0019C430(...);
extern "C" int sub_main_003EFA7C(...);
extern "C" void sub_main_003F413C(...);
extern "C" int sub_main_0019C2D8_r(...);
extern "C" void sub_main_003F1A58(u8 * param_1, undefined4 * param_2) {
    
    
    
    
    
    
    
    
    undefined1 auStack_40 [56];
    undefined4 uVar4 = param_2[2];
    undefined4 uVar3 = param_2[1];
    undefined4 uVar5 = param_2[3];
    undefined4 uVar6 = param_2[4];
    undefined4 uVar7 = param_2[5];
    undefined4 uVar8 = param_2[6];
    undefined4 uVar9 = param_2[7];
    *(undefined4 *)(param_1 + 0xe8) = *param_2;
    *(undefined4 *)(param_1 + 0xec) = uVar3;
    *(undefined4 *)(param_1 + 0xf0) = uVar4;
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
    *(undefined4 *)(param_1 + 0x100) = uVar8;
    *(undefined4 *)(param_1 + 0x104) = uVar9;
uVar5 = param_2[10];
*(undefined4 *)(param_1 + 0x110) = uVar5;
    uVar3 = param_2[8];
    uVar4 = param_2[9];
*(undefined4 *)(param_1 + 0x108) = uVar3;
*(undefined4 *)(param_1 + 0x10c) = uVar4;
    int iVar1 = sub_main_003EFA7C(param_1 + 0xe8);
    if (iVar1 != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
    }
    if (nw::ut::CheckFlag<u32>(*(uint *)(param_1 + 4), 2U)) {
        sub_main_0019C430(auStack_40,*(undefined4 *)(*(int *)(param_1 + 0x8a0) + 0x7c), *(int *)(param_1 + 0x8a0),param_1 + 0xe8);
        iVar1 = sub_main_0019C2D8_r(auStack_40, param_1 + 0x114);
        if (iVar1 == 0) {
            u8* a_97 = param_1;
            sub_main_003F413C(a_97,auStack_40);
        } else {
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
        }
    }
    return;
}
