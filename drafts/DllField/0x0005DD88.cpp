//! DllField:0x0005DD88 sub_DllField_0005DD88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void *sub_DllField_000001F8(u32 size, void* heap);
extern "C" undefined4 sub_DllField_00000C10(...);
extern "C" void *sub_DllField_00000C18(int);
extern "C" undefined4 * sub_DllField_00000C20(void* a0, void* a1);
extern "C" int sub_DllField_00000C28(int, undefined4 *);
extern "C" void *sub_DllField_00001048(void);
extern "C" int sub_DllField_00001590(undefined4 *, int);
extern "C" undefined4 sub_DllField_0005DD88(undefined4 param_1,u8 *param_2)
{
    u8 * param_2_l = param_2;
    void *iVar1;
    undefined4 uVar2;
    void *uVar3;
    undefined4 *puVar4;
    int iVar5;
    undefined4 uVar6;
    iVar1 = sub_DllField_00001048();
    iVar5 = *(int *)(*(int *)(((u8 *)iVar1) + 0xc) + 0x48);
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x18);
    undefined4 uVar6_s = uVar6;
    extern u32 data_DllField_005F46DC;
    u32 gv = data_DllField_005F46DC;
    uVar2 = sub_DllField_00000C10(gv,0);
    uVar3 = sub_DllField_00000C18(uVar6);
    iVar1 = sub_DllField_000001F8(0x48,uVar3);
    if (iVar1 == 0) {
        puVar4 = (undefined4 *)0x0;
    } else {
        void * iVar1_in = iVar1;
        uVar3 = sub_DllField_00000C18(uVar6_s);
        puVar4 = (undefined4 *)sub_DllField_00000C20(iVar1_in,uVar3);
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined1 *)((int)puVar4 + 0x2e) = 0;
        *puVar4 = 0;
        *(undefined1 *)(puVar4 + 0xc) = 0;
        puVar4[0xd] = 0;
        *(undefined1 *)(puVar4 + 0xf) = 9;
        puVar4[0x11] = 0;
    }
    puVar4[5] = uVar2;
    int r_ = sub_DllField_00000C28(uVar6_s,puVar4);
    uVar2 = *(undefined4 *)(param_2_l + 4);
    sub_DllField_00001590(puVar4, r_);
    *(char *)(puVar4 + 0xf) = (char)uVar2;
    return 0;
}

