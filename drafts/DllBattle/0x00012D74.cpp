//@flags: O2
//! DllBattle:0x00012D74 sub_DllBattle_00012D74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000548(int, int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattle_00000550(int, int);
static inline undefined4 ihget_lBattle_00012D74_0_c(int p) { return *(undefined4 *)(p + 0x80); }
extern "C" void sub_DllBattle_00012D74(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)
{
    undefined4 param_5_l = param_5;
    int arg1_6 = param_3 + 8;
    int *param_1_c = param_1;
    int iVar1;
    *param_1_c = param_4;
    iVar1 = sub_DllBattle_00000548 (ihget_lBattle_00012D74_0_c(param_4),param_2,*(undefined4 *)(param_3 + 4), *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x2c), *(undefined4 *)(param_3 + 0x34),arg1_6,param_5_l,0,0);
    param_1_c[2] = iVar1;
    sub_DllBattle_00000550(iVar1,1);
    param_1_c[0x2b] = -1;
    param_1_c[5] = 0;
    param_1_c[6] = 0;
    param_1_c[7] = 0;
    param_1_c[8] = 0;
    param_1_c[9] = 0;
    param_1_c[10] = 0;
    param_1_c[3] = 0;
    param_1_c[4] = 0;
    {
        f32 *at_0 = (f32 *)(param_1_c + 0x29);
        *at_0 = 0.0f;
    }
    *(f32 *)(param_1_c + 0x2a) = 0.0f;
    return;
}

