//@flags: fpregO2
//! DllBattle:0x00045900 sub_DllBattle_00045900
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0005D7B0(int *param_1,uint param_2);
extern u8 data_00109364[];
static inline int ihget_lBattle_00045900_0_c(u8 * p) { return *(int *)(p + 400); }
//! DllBattle:0x00045900 sub_DllBattle_00045900
extern "C" void sub_DllBattle_00045900(u8 *param_1,u32 param_2,undefined4 param_3)
{
    undefined4 param_3_c48;
    int *piVar1;
    if (*(int *)(data_00109364 + 100) != 0x17D1) {
        *(int *)(data_00109364 + 100) = 0x17D1;
    }
    sub_DllBattle_0005D7B0(*(int **)(param_1 + 400),((byte) param_2));
    undefined4 param_3_in = param_3;
    piVar1 = *(int **)(ihget_lBattle_00045900_0_c(param_1) + (uint)((byte) param_2) * 4 + 0x8e4);
    undefined4 param_3_t69 = param_3_in;
    param_3_c48 = param_3_t69;
    if (piVar1 != (int *)0x0) {
        /* WARNING: Could not recover jumptable at 0x00046490. Too many branches */
        /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x10))(piVar1,param_3_c48);
        return;
    }
    return;
}

