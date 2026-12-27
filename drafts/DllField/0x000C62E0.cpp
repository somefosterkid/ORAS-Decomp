//@flags: fpreg
//! DllField:0x000C62E0 sub_DllField_000C62E0
#include "types.h"
extern "C" u8 data_DllField_000FA530[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(u32 size, void* heap);
extern "C" undefined4 sub_DllField_000004F0(void* owner);
extern "C" undefined4 sub_DllField_00000B30(int, int);
extern "C" byte sub_DllField_00000B38(...);
extern "C" undefined2 sub_DllField_00000B40(void);
extern "C" undefined1 sub_DllField_00001038(int);
extern "C" undefined1 sub_DllField_00002480(...);
extern "C" int sub_DllField_000056B0(...);
extern "C" void sub_DllField_000C62E0(u8 *param_1)
{
    undefined1 uVar1;
    byte bVar3;
    u32 uVar4;
    undefined1 uVar2;
    int iVar5;
    undefined4 uVar6;
    int iVar7;
    u8 *iVar7_p;
    void ** h2 = (void **)(*(int *)(param_1 + 4) + 4);
    undefined4 uStack_30 [3];
    iVar5 = sub_DllField_000001F8(0x24,*h2);
    uVar6 = 0;
    if (iVar5 != 0) {
        uStack_30[0] = sub_DllField_000004F0(*(void **)(param_1 + 0xe4));
        int const &c0 = 0;
        uStack_30[1] = c0;
        uVar6 = sub_DllField_000056B0 (iVar5,*(undefined4 *)(*(int *)(param_1 + 4) + 4), *(undefined4 *)(*(int *)(param_1 + 4) + 8),6);
    }
    iVar5 = 0;
    undefined4 * h1 = (undefined4 *)(param_1 + 0xf0);
    *h1 = uVar6;
    do {
        uVar6 = *(undefined4 *)(iVar5 * 4 + data_DllField_000FA530);
        uStack_30[0] = sub_DllField_00000B30(*(undefined4 *)(param_1 + 0xe8),iVar5);
        uVar4 = sub_DllField_00000B40();
        uVar1 = sub_DllField_00002480(uStack_30[0]);
        uVar2 = sub_DllField_00001038(uStack_30[0]);
        bVar3 = sub_DllField_00000B38(uStack_30[0],2);
        uStack_30[2] = 0;
        uStack_30[0] = ((u32)(uVar2) << 24 | (u32)((u32)(((u32)(uVar1) << 16 | (u32)(u16)(uVar4))) & 0xFFFFFF));
        uStack_30[1] = (s8)((uint)bVar3 << 8);
        (**(code **)(**(int **)(param_1 + 0xf0) + 8))(*(int **)(param_1 + 0xf0),iVar5,uStack_30,0);
        iVar7_p = param_1 + iVar5 * 0xc;
        iVar5 = iVar5 + 1;
        undefined4 * h0 = (undefined4 *)((u8 *)iVar7_p + 0x210);
        u8 * h4 = iVar7_p;
        u8 * h3 = (u8 *)h4;
        *(undefined1 *)((u8 *)iVar7_p + 0x20c) = 1;
        *h0 = 0;
        *(undefined4 *)(h3 + 0x214) = uVar6;
    } while (iVar5 < 6);
    return;
}

