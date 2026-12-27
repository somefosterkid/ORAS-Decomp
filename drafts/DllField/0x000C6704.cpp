//@flags: fpreg
//! DllField:0x000C6704 sub_DllField_000C6704
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00001030(...);
extern "C" int sub_DllField_00001238(...);
extern "C" undefined4 sub_DllField_000012A8(...);
extern "C" int sub_DllField_000012B0(...);
extern "C" int sub_DllField_000056B8(...);
extern "C" void sub_DllField_0006EA5C(...);
extern u8 data_000C6824[];

extern u32 data_DllField_000FA590[];
static __forceinline undefined4 Step1(int iVar1, undefined4 ua_r9) {
    if (0 < iVar1) {
            ua_r9 = 4;
        }
    return ua_r9;
}
extern "C" void sub_DllField_000C6704(u8 *param_1) {
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    uint uVar4;
    undefined4 ua_r9;
    undefined1 auStack_60 [16];
    undefined1 auStack_50 [44];
    uVar4 = 0;
    do {
        iVar1 = sub_DllField_000056B8 (*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x14c),(s16)uVar4);
        iVar2 = iVar1;
        if (iVar1 < 0) {
            ua_r9 = 5;
            iVar2 = -iVar1;
        }
        {
            undefined4 rc = Step1(iVar1, ua_r9);
            ua_r9 = rc;
        }
        u8 * h1 = param_1;
        u8 * h2 = param_1;
        if (iVar1 != 0) {
            s32 argB = 3;
            s32 argC = 0;
            int iVar2_c = iVar2;
            s32 argA = 0;
            s32 argD = 1;
            uVar3 = data_DllField_000FA590[uVar4];
            sub_DllField_00000290(auStack_60,0x80,*(undefined4 *)(*(int *)(h2 + 4) + 4));
            sub_DllField_00000290(auStack_50,0x80,*(undefined4 *)(*(int *)(h2 + 4) + 4));
            sub_DllField_000002B8(*(undefined4 *)(h2 + 0xc4),ua_r9,auStack_50);
            s32 arg1_4 = argC;
            int arg2_2 = iVar2_c;
            s32 arg2_5 = argD;
            sub_DllField_00001030(*(undefined4 *)(h2 + 0xd0),argA,arg2_2,argB,arg1_4,arg2_5);
            sub_DllField_00001238(*(undefined4 *)(h2 + 0xd0),auStack_60,auStack_50);
            uVar3 = sub_DllField_000012A8(*(undefined4 *)(h1 + 0x98),uVar3);
            sub_DllField_000012B0(uVar3,auStack_60,0xffffffff);
            sub_DllField_000006B8(auStack_50);
            sub_DllField_000006B8(auStack_60);
            sub_DllField_0006EA5C(h2,0,uVar4 + 0x24,0,1);
            uint * h0 = (uint *)(h2 + 0x298);
            *h0 = uVar4 + 0x24;
        }
        uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 <= 5);
    return;
}
