//@flags: fpreg
//! DllField:0x000DF978 sub_DllField_000DF978
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z19f_DllField_00066F80PvP21Unk_DrawWork_000DF7EC(...);
extern "C" int _Z19f_DllField_00067AA4PvjS_jP13Unk_DrawOwnerS_j(...);
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllField_00000D90(...);
extern "C" undefined4 sub_DllField_00000DE0(...);
extern "C" undefined4 sub_DllField_00000E80(...);
extern "C" void sub_DllField_000677FC(...);
//! DllField:0x000DF978 sub_DllField_000DF978
extern "C" void sub_DllField_000DF978(undefined4 param_1,undefined4 *param_2)
{
    undefined4 uVar5;
    int iVar3;
    undefined4 uVar1;
    int iVar4;
    bool bVar7;
    undefined4 uVar2;
    int *piVar6;
    undefined4 *param_2_i1C = param_2 + 7;
    if (!(param_2_i1C[0] == 0)) {
        if (param_2_i1C[0] != 1) {
            return;
        }
    } else {
        uVar5 = *(undefined4 *)(param_2[1] + 0x8b4);
        uVar1 = sub_DllField_00000D90();
        uVar1 = sub_DllField_00000DE0(uVar5,uVar1);
        uVar5 = sub_DllField_00000E80(param_2[1],0x8000000);
        uVar2 = sub_DllField_00000D90(param_2[1]);
        undefined4 * param_2_t14 = param_2;
        iVar3 = _Z19f_DllField_00067AA4PvjS_jP13Unk_DrawOwnerS_j (*param_2_t14,uVar2,uVar1,2,param_2_t14[1],uVar5,0);
        param_2_i1C[1] = iVar3;
        if (iVar3 == 0) {
            return;
        }
        piVar6 = *(int **)(iVar3 + 0x1fc);
        const char *name = "sw_parts01";
        iVar3 = (**(code **)(*piVar6 + 0xa0))(piVar6);
        iVar4 = (**(code **)(*piVar6 + 0xa8))(piVar6,name);
        bVar7 = iVar4 == 0;
        if (iVar4 >= 0) {
            bVar7 = iVar3 == iVar4;
        }
        if (!(bVar7 || (iVar4 < 0 || iVar3 < iVar4))) {
            (**(code **)(*piVar6 + 0xb4))(piVar6,iVar4,0);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        param_2_i1C[0] = param_2_i1C[0] + 1;
    }
    sub_DllField_000677FC(param_2_i1C[1],param_2);
    _Z19f_DllField_00066F80PvP21Unk_DrawWork_000DF7EC(param_2_i1C[1],param_2);
    return;
}

