//! 0x00483340 sub_main_00483340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001452D4(...);
extern "C" void sub_main_00196048(...);
extern "C" float sub_main_003F0690(...);
extern "C" void sub_main_003F0734(...);
extern "C" void sub_main_00483340(float param_1,u8 *param_2,undefined1 *param_3,u8 *param_4,float *param_5, undefined4 param_6,undefined4 param_7)
{
    float param_1_c = param_1;
    float fVar1;
    float fVar2;
    float fStack_68;
    float fStack_58;
    float fStack_48;
    if (param_3[0x25] == '\x01') {
        undefined1 auStack_40[68];
        undefined1 auStack_70 [8];
        sub_main_003F0734(auStack_70,param_5,param_6,param_7);
        *param_3 = 0;
        fVar1 = param_5[1];
        fVar2 = param_5[2];
        *(float *)(param_3 + 4) = *param_5;
        *(float *)(param_3 + 8) = fVar1;
        *(float *)(param_3 + 0xc) = fVar2;
        fVar2 = param_5[1];
        fVar1 = param_5[2];
        { float *rt_3 = (float *)(param_3 + 0x10); rt_3[0] = *param_5 + fStack_68; rt_3[1] = fVar2 + fStack_58; rt_3[2] = fVar1 + fStack_48; rt_3[3] = param_1_c * 57.295776; }
        undefined1 *auStack_70_at = auStack_70;
        sub_main_00196048(auStack_40,auStack_70_at);
        fVar1 = (float)sub_main_003F0690(auStack_40);
        *(float *)(param_3 + 0x20) = fVar1 * 57.295776;
    }
    if ((*(char *)(param_2 + 200) == '\x01') && (param_4 != 0)) {
        sub_main_001452D4(param_3 + 4,param_2 + 0xcc,param_4 + 4);
        sub_main_001452D4(param_3 + 0x10,param_2 + 0xcc,param_4 + 0x10);
        return;
    }
    return;
}

