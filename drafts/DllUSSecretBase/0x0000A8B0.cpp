//@flags: fpreg
//! DllUSSecretBase:0x0000A8B0 sub_DllUSSecretBase_0000A8B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllUSSecretBase_000003A0(...);
extern "C" int sub_DllUSSecretBase_000003B8(...);
extern "C" int sub_DllUSSecretBase_000003D0(...);
extern "C" int sub_DllUSSecretBase_000004F8(...);
extern "C" int sub_DllUSSecretBase_00000500(...);
extern "C" int sub_DllUSSecretBase_00000568(...);
extern "C" int sub_DllUSSecretBase_00000570(...);
extern "C" void sub_DllUSSecretBase_00007214(...);
extern "C" void sub_DllUSSecretBase_0000728C(...);
extern code * data_000003D4;
extern "C" void sub_DllUSSecretBase_0000A8B0(u8 *param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined1 param_5)
{
    undefined4 uVar1;
    *(undefined4 *)(param_1 + 0x7c) = 3;
    const int &k0 = 0;
    {
        undefined4 uStack_28 [5];
        uStack_28[1] = k0;
        uStack_28[2] = 0;
        uStack_28[3] = 0;
        uStack_28[4] = 0;
        uStack_28[0] = 0;
        sub_DllUSSecretBase_0000728C(param_1,param_2,0,0);
        if (param_4 != 0) {
            sub_DllUSSecretBase_000003B8(param_1,0,0x5a,param_3);
            sub_DllUSSecretBase_00007214(param_1,1,0);
            sub_DllUSSecretBase_00000568 (uStack_28,((int *)""),*(undefined4 *)(*(int *)(param_1 + 0x80) + 4));
            sub_DllUSSecretBase_000004F8(*(undefined4 *)(param_1 + 0x5c),1,0);
            sub_DllUSSecretBase_00000500(*(undefined4 *)(param_1 + 0x5c),uStack_28);
            sub_DllUSSecretBase_00000570(uStack_28);
        } else {
            sub_DllUSSecretBase_000004F8(*(undefined4 *)(param_1 + 0x5c),1,0);
            sub_DllUSSecretBase_00000500(*(undefined4 *)(param_1 + 0x5c),param_3);
            sub_DllUSSecretBase_00007214(param_1,1, 1);
        }
    }
    *(undefined1 *)(param_1 + 0xc9) = param_5;
    const int &k1 = 1;
    u8 * param_1_in = param_1;
    uVar1 = sub_DllUSSecretBase_000003A0(param_1_in);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x88,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x6b,k1);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x86,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x83,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x44,k1);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0xab,k1);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x5c,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    sub_DllUSSecretBase_000003D0(uVar1,0,0x73,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    /* WARNING: Could not recover jumptable at 0x000003d0. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllUSSecretBase_000003D0(uVar1,0,0xb0,0);
    return;
}

