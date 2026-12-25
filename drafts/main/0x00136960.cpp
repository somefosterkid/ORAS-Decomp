//! 0x00136960 sub_main_00136960
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_003031FE(...);
extern "C" undefined4 * sub_main_00136A9C(...);
extern "C" int sub_main_00147AE8(...);
extern "C" void sub_main_00164114(int);
extern "C" undefined8 sub_main_00302F52(...);
extern "C" void sub_main_001673A4();
extern undefined4 data_0066E9A0;
extern uint * data_00136A84;
extern int data_00136A90;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" int sub_main_00136960(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9) {
    s32 param_8_t = (s32)param_8;
    uint *puVar1;
    undefined4 uVar2;
    int iVar3;
    undefined8 uVar4;
    undefined8 uVar4_c;
    undefined4 param_6_c = param_6;
    undefined4 auStack_3c[9];
    if (*(char *)(param_1 + 500) == '\0') {
        *(undefined1 *)(param_1 + 500) = 1;
        *(byte *)(param_1 + 0x1f6) = (char)param_9;
        *(undefined1 *)(param_1 + 0x1f7) = 0;
    }
    M2C_FIELD(param_1, s32 *, 0x1f0) = param_8_t;
    auStack_3c[5] = param_7;
    puVar1 = data_00136A84;
    auStack_3c[3] = param_5;
    auStack_3c[4] = param_6_c;
    auStack_3c[0] = param_2;
    auStack_3c[1] = param_3;
    auStack_3c[2] = param_4;
    if ((*data_00136A84 & 1) == 0) {
        uVar4 = sub_main_003031FE(data_00136A84);
        uVar4_c = uVar4;
        param_2 = (undefined4)((ulonglong)uVar4_c >> 0x20);
        if ((int)uVar4_c != 0) {
            sub_main_00136A9C(&data_0066E9A0);
            param_2 = data_00136A90;
        }
    }
    uVar2 = ((undefined4)&data_0066E9A0);
    if (((*puVar1 & 1) == 0) && (iVar3 = sub_main_003031FE(data_00136A84,param_2), iVar3 != 0)) {
        sub_main_00136A9C(uVar2);
    }
    iVar3 = sub_main_00147AE8(auStack_3c,((int *)&sub_main_001673A4),&data_0066E9A0);
    sub_main_00164114(param_9);
    return (iVar3 >> 0x1f) + 1;
}

