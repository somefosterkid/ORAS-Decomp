//@flags: O2
//! DllStrInput:0x00003E18 sub_DllStrInput_00003E18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllStrInput_00007154[];
extern "C" int sub_DllStrInput_000001B0(...);
extern "C" undefined4 sub_DllStrInput_00000350(...);
extern "C" int sub_DllStrInput_00000378(...);
extern "C" int sub_DllStrInput_00000380(...);
extern "C" int sub_DllStrInput_00000388(...);
//! DllStrInput:0x00003E18 sub_DllStrInput_00003E18
extern "C" void sub_DllStrInput_00003E18(u8 *param_1,undefined4 param_2,undefined2 *param_3,int param_4,u8 *param_5)
{
    u8 * param_5_l = param_5;
    undefined4 param_2_c ;
    param_2_c = param_2;
    u8* param_5_c15 = param_5_l;
    int k44 = 4;
    u8 *k79 = data_DllStrInput_00007154;
    u8 k7 = 0x7154;
    undefined4 uVar1;
    undefined4 uVar2;
    {
        undefined2 uStack_20 [4];
        undefined1 auStack_30 [16];
        uStack_20[0] = *param_3;
        s32 h0 = *(undefined4 *)(param_4 * 4 + k79);
        uVar2 = h0;
        uStack_20[1] = 0;
        sub_DllStrInput_00000378(auStack_30,uStack_20,*(undefined4 *)(param_5_l + 4), param_4);
        uVar1 = sub_DllStrInput_00000350(auStack_30);
        sub_DllStrInput_00000380(*(undefined4 *)(param_1 + k44),param_2_c,uVar2,uVar1);
        sub_DllStrInput_00000388(auStack_30);
    }
    undefined4 a_23 = param_2_c;
    sub_DllStrInput_000001B0 (*(undefined4 *)(param_1 + 4),a_23,*(undefined4 *)(param_4 * 4 + k7),1);
    return;
}

