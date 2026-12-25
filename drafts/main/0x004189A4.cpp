//@flags: fpregO2
//! 0x004189A4 sub_main_004189A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002CD48C(uint *param_1, uint param_2, uint param_3);
extern "C" uint sub_main_002CD6B8(...);
extern "C" byte * sub_main_0040B000(void);
extern int data_005DF8B0;
//! 0x004189A4 sub_main_004189A4
extern "C" undefined4 * sub_main_004189A4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
    int k42 = 0xf0;
    u8 k89 = 0x400;
    uint uVar1;
    byte *pbVar2;
    undefined4 uVar3;
    ((undefined4 * *)param_1)[1] = param_1 + 2;
    *param_1 = data_005DF8B0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[6] = 0;
    param_1[7] = param_2;
    param_1[8] = param_3;
    param_1[0xc] = 0x300;
    param_1[9] = 0xa0;
    param_1[10] = 0x400;
    param_1[0xb] = k89;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0x140;
    param_1[0x10] = k42;
    param_1[0x11] = 0;
    param_1[0x12] = 2;
    param_1[0x13] = 2;
    *(undefined1 *)(param_1 + 0x14) = 1;
    {
        undefined1 *at_2 = (undefined1 *)((int)param_1 + 0x51);
        *at_2 = 1;
    }
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    param_1[0x15] = param_4;
    param_1[0x16] = param_5;
    param_1[0x17] = param_6;
    param_1[0x18] = 0;
    *(undefined1 *)(param_1 + 0x19) = 9;
    param_1[0x1a] = 0;
    uVar1 = sub_main_002CD6B8();
    pbVar2 = sub_main_0040B000();
    uint uVar1_t22 ;
    uVar1_t22 = uVar1;
    uVar3 = (**(code **)**(undefined4 **)pbVar2)(*(undefined4 **)pbVar2,uVar1_t22,0x20);
    param_1[6] = uVar3;
    sub_main_002CD48C(param_1 + 2,uVar3,uVar1);
    return param_1;
}

