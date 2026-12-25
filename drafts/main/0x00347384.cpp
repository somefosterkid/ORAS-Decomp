//! 0x00347384 sub_main_00347384
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011DB6C(...);
extern "C" void sub_main_003471BC(...);
extern "C" int sub_main_00371E90(...);
extern int data_0057B464;
extern "C" void sub_main_00347384(u8 *param_1,undefined4 param_2,Unk_main_vtable_005DE89C *param_3)
{
    u8*param_1_c = param_1;
    u8 *param_1_c_s = param_1_c;
    undefined4 param_2_c3 = param_2;
    undefined4 param_2_c2 = param_2_c3;
    undefined4 param_2_c = param_2_c2;
    Unk_main_vtable_005DE89C *param_3_c = param_3;
    
    undefined4 ld1 = *(undefined4 *)(param_1_c + 0x14);
    undefined4 a_72 = ld1;
    s32 uVar1 = sub_main_0011DB6C((*(undefined4 *)(param_1_c + 0xc)),a_72,1, &data_0057B464,1,1,param_2_c,1,0,0);
    {
        undefined4 *at_0 = (undefined4 *)(param_1_c_s + 0x10);
        *at_0 = uVar1;
    }
    sub_main_00371E90(uVar1,param_3_c);
    sub_main_003471BC(param_1_c_s,0);
    return;
}

