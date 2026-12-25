//@flags: fpregO2
//! DllBox:0x0000F360 sub_DllBox_0000F360
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBox_000001B0(int);
extern "C" undefined4 sub_DllBox_000003A0(...);
extern "C" void sub_DllBox_000118B4(u8 *, int, int);
extern "C" void sub_DllBox_000125DC(int, undefined4 *, int, int, int, u8 *, int, int, int, int, int, u8 *);
extern "C" undefined4 sub_DllBox_00012938(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllBox_00012D5C(int);
extern "C" void sub_DllBox_00017998(...);
extern "C" void sub_DllBox_00019EC4(int, undefined4 *, int, int);
//! DllBox:0x0000F360 sub_DllBox_0000F360
static __forceinline u8 * Step1(u8 *param_1, u8 *q, undefined4 *puVar6, undefined4 * &puVar4, undefined4 &uVar1, undefined4 &uVar7, undefined4 &uVar8, undefined4 &uVar9) {
    {
        undefined4 rc = sub_DllBox_00012938((Unk_main_vtable_005DF560 *)(puVar6 + 2),0);
        uVar1 = rc;
    }
    u8 * param_1_c = param_1;
    puVar4 = puVar6 + 0x141;
    int kHeld1 = 1;
    undefined4 uVar1_in = uVar1;
    undefined4 * puVar4_in = puVar4;
    int val = (int)*(short *)(q + 0x20);
    sub_DllBox_00017998(*puVar6,puVar4_in,val,uVar1_in,puVar6[0x148],q + 4 ,kHeld1,*(undefined4 *)(q + 0x34),q + 0x28);
    uVar8 = *puVar6;
    uVar1 = sub_DllBox_00012938((Unk_main_vtable_005DF560 *)(puVar6 + 2),3);
    uVar7 = puVar6[0x148];
    uVar9 = *(undefined4 *)(q + 0x34);
    return param_1_c;
}
extern "C" void sub_DllBox_0000F360(u8 *param_1,undefined4 param_2)
{
    u8 *q = param_1 + 4;
    undefined4 *puVar6 = *(undefined4 **)(param_1 + 0x50);
    undefined4 *puVar4;
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    int iVar3;
    sub_DllBox_00012D5C(*puVar6);
    uVar1 = sub_DllBox_000003A0(*(undefined4 *)*((int *)q));
    sub_DllBox_00019EC4(*puVar6,puVar6 + 2,uVar1,*(undefined4 *)(*((int *)q) + 0x24));
    u8 *param_1_c = Step1(param_1, q, puVar6, puVar4, uVar1, uVar7, uVar8, uVar9);
    uVar2 = sub_DllBox_000001B0(*puVar4);
    sub_DllBox_000125DC(uVar8,puVar4,0,uVar1,uVar7,q + 4,6,uVar2,0x1e,1,uVar9,q + 0x28);
    iVar3 = *(int *)(*((int *)q) + 0x24);
    if (iVar3 == 1) {
        if (*(short *)(q + 0x20) == 0xff) {
            sub_DllBox_000118B4(param_1_c,0xb,param_2);
        } else {
            sub_DllBox_000118B4(param_1_c,10,param_2);
        }
    } else if (iVar3 == 3) {
        if (*(short *)(q + 0x20) == 0xff) {
            sub_DllBox_000118B4(param_1_c,0x13,param_2);
        } else {
            sub_DllBox_000118B4(param_1_c,0x12,param_2);
        }
    } else if (iVar3 == 4 || iVar3 == 5) {
        sub_DllBox_000118B4(param_1_c,0x1c,param_2);
    } else if (iVar3 == 6) {
        if (*(short *)(q + 0x20) == 0xff) {
            sub_DllBox_000118B4(param_1_c,0x25,param_2);
        } else {
            sub_DllBox_000118B4(param_1_c,0x24,param_2);
        }
    } else {
        if (*(short *)(q + 0x20) != 0xff) {
            sub_DllBox_000118B4(param_1_c,0,param_2);
            return;
        }
        sub_DllBox_000118B4(param_1_c,1,param_2);
    }
    return;
}
