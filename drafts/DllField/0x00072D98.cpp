//! DllField:0x00072D98 sub_DllField_00072D98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_001423B0[];
extern "C" undefined4 sub_DllField_00001300(...);
extern "C" int sub_DllField_00003B00(...);
extern "C" int sub_DllField_00003B10(...);
extern "C" void sub_DllField_0007274C(...);
extern "C" int * sub_DllField_00072F3C(...);
extern "C" int sub_DllField_000735FC(...);
extern "C" void sub_DllField_00073FD0(...);
extern "C" void sub_DllField_0007412C(...);
extern "C" void sub_DllField_00074630(...);
//! DllField:0x00072D98 sub_DllField_00072D98
static __forceinline void SetOn(int p, const bool &a, const bool &b) {
    *(u8 *)(p + 0x1b0) = a;
    *(u8 *)(p + 0x130) = b;
}
extern "C" undefined4 sub_DllField_00072D98(int param_1,int param_2)
{
    u32 auStack_28[3];
    u32 iVar1;
    undefined4 uVar2;
    int *piVar3;
    u32 auStack_1c[3];
    iVar1 = sub_DllField_00003B00(*(undefined4 *)(param_1 + 0x110),0);
    if (iVar1 == 1) {
        sub_DllField_0007274C(param_1,*(undefined2 *)(param_1 + 0xf0));
    }
    sub_DllField_00073FD0(auStack_1c,param_1,0,**(undefined4 **)(data_DllField_001423B0 + param_2 * 4));
    sub_DllField_00073FD0(auStack_28,param_1,0,0xf9);
    auStack_28[1] = auStack_1c[1];
    u32 *auStack_28_at = auStack_28;
    uVar2 = sub_DllField_00001300(*(undefined4 *)(param_1 + 0x98),0xf9);
    sub_DllField_000735FC(uVar2,auStack_28_at);
    sub_DllField_0007412C(param_1,0,0xf9,1);
    sub_DllField_00074630(param_1,0,10,1);
    piVar3 = (int *)sub_DllField_00072F3C(param_1,0);
    (**(code **)(*piVar3 + 0x14))(piVar3);
    *(u16 *)(param_1 + 0x1d0) = (u16)(param_2 + 0x1aU);
    sub_DllField_00074630(param_1,0,param_2 + 0x1aU & 0xffff,1);
    sub_DllField_00074630(param_1,0,param_2 + 0x1e,1);
    SetOn(param_1, true, true);
    sub_DllField_00003B10(*(undefined4 *)(param_1 + 0x108),param_2 + 4U & 0xff);
    *(undefined4 *)(param_1 + 0x120) = 0;
    return 1;
}

