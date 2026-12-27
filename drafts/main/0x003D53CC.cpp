//@flags: fpreg
//! 0x003D53CC sub_main_003D53CC
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "main/Unk_sub_0017727C_Arg0.h"
#include "main/Unk_sub_004EB004_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0011FB38(...);
extern "C" int sub_main_0043647C(...);
extern "C" uint sub_main_004071E4(...);
extern "C" void sub_main_0045AAB8(...);
extern "C" undefined1 * sub_main_004648B4(...);
extern "C" void sub_main_00464950(...);
extern "C" void sub_main_0046EE80(...);
extern "C" int sub_main_004EA808(...);
extern "C" uint sub_main_004EB004(...);


static inline void Part_sub_main_003D53CC(u8 *param_2_c, int *piVar2, int iVar3, int iVar4, int iVar5, s32 kept) {
    iVar5 = *piVar2 + 0x13140;
    iVar3 = sub_main_004EA808(iVar4);
    if (iVar3 != 0) {
        sub_main_00464950(iVar4);
        sub_main_0011FB38(iVar5,kept);
        sub_main_0043647C(*(Unk_sub_0017727C_Arg0 **)(param_2_c + 0x40));
    } else {
        sub_main_004648B4(iVar4);
        sub_main_004071E4(iVar5);
        sub_main_0046EE80((Unk_main_vtable_005DE89C *)piVar2[5]);
        sub_main_0045AAB8(*piVar2 + 0x20400);
        sub_main_00464950(iVar4);
        sub_main_0011FB38(iVar5,0xBD1);
        sub_main_0043647C(*(Unk_sub_0017727C_Arg0 **)(param_2_c + 0x40));
    }
}
extern "C" void sub_main_003D53CC(u8 *param_1,u8 *param_2)
{
    uint uVar1;
    uint uVar1_c;
    int *piVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    piVar2 = *(int **)(param_2 + 0x1c);
    uVar1 = sub_main_004EB004((Unk_sub_004EB004_Arg0 *)(*piVar2 + 0xef0));
    uVar1_c = uVar1;
    if (uVar1_c != 0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(F32x8 *)(param_1 + 0x1c) = *(F32x8 *)(piVar2 + 0x2c);
        iVar3 = piVar2[0x35];
        iVar4 = piVar2[0x36];
        iVar5 = piVar2[0x37];
        iVar6 = piVar2[0x38];
        iVar7 = piVar2[0x39];
        *(int *)(param_1 + 0x3c) = piVar2[0x34];
        *(int *)(param_1 + 0x40) = iVar3;
        *(int *)(param_1 + 0x44) = iVar4;
        *(int *)(param_1 + 0x48) = iVar5;
        *(int *)(param_1 + 0x4c) = iVar6;
        *(int *)(param_1 + 0x50) = iVar7;
    } else {
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(F32x8 *)(param_1 + 0x1c) = *(F32x8 *)(piVar2 + 0x10);
        iVar3 = piVar2[0x19];
        iVar4 = piVar2[0x1a];
        iVar5 = piVar2[0x1b];
        iVar6 = piVar2[0x1c];
        iVar7 = piVar2[0x1d];
        *(int *)(param_1 + 0x3c) = piVar2[0x18];
        *(int *)(param_1 + 0x40) = iVar3;
        *(int *)(param_1 + 0x44) = iVar4;
        *(int *)(param_1 + 0x48) = iVar5;
        *(int *)(param_1 + 0x4c) = iVar6;
        *(int *)(param_1 + 0x50) = iVar7;
    }
    iVar4 = *piVar2 + 0xeb0;
    Part_sub_main_003D53CC(param_2, piVar2, iVar3, iVar4, iVar5, 0xBD1);
    return;
}
