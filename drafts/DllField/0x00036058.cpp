//@flags: fpreg
//! DllField:0x00036058 sub_DllField_00036058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(u32 size, void* heap);
extern "C" int sub_DllField_00000280(...);
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000560(int, int, int, int, int);
extern "C" u64 sub_DllField_00001970(s32, s32);
extern "C" int sub_DllField_00001D78(...);
extern "C" undefined4 sub_DllField_00001D80(...);
extern "C" int sub_DllField_00001D88(...);
extern "C" int sub_DllField_00001D90(int);
extern "C" int sub_DllField_00001D98(...);
extern "C" int sub_DllField_00001DA0(...);
//! DllField:0x00036058 sub_DllField_00036058
static inline void TwinHeld(int * param_1, u8* param_3_c, int kHeld)
{
    int v = *(int *)(param_3_c + 0x54);
    if (param_1[0x16] == kHeld) {
        param_1[0x16] = v;
    }
}

extern "C" void sub_DllField_00036058(int *param_1,int *param_2,u8 *param_3,undefined4 param_4)
{
    u8*param_3_c = param_3;
    int* param_2_c91 = param_2;
    int iVar1;
    undefined4 uVar2;
    int iVar5;
    uint uVar3;
    undefined4 uVar4;
    int iVar6;
    u32 iVar8;
    int iVar9;
    int iVar10;
    int iVar7;
    if (param_2[8] == 0) {
        sub_DllField_00000420(0,0,0);
    }
    iVar1 = sub_DllField_00001D78(param_2[8]);
    if (iVar1 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    if (param_2[5] == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    uVar2 = sub_DllField_00001D80(param_2[8]);
    u64 xo_w = sub_DllField_00001970(uVar2,param_2[5]);
    if ((u32)(xo_w >> 32) != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (param_3 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    iVar5 = param_2_c91[2];
    iVar6 = param_2_c91[3];
    iVar7 = param_2_c91[4];
    iVar1 = param_2_c91[1];
    iVar8 = param_2_c91[5];
    iVar9 = param_2_c91[6];
    iVar10 = param_2_c91[7];
    param_1[3] = *param_2_c91;
    param_1[4] = iVar1;
    param_1[5] = iVar5;
    param_1[6] = iVar6;
    param_1[7] = iVar7;
    param_1[8] = iVar8;
    param_1[9] = iVar9;
    param_1[10] = iVar10;
    param_1[0xb] = param_2_c91[8];
    *(ushort *)(param_1 + 0xc) = *(ushort *)((int)param_2_c91 + 8) * *(ushort *)((int)param_2_c91 + 10);
    iVar1 = sub_DllField_00001D88(param_2_c91[8]);
    param_1[0xe] = iVar1;
    uVar2 = sub_DllField_00001D80(param_2_c91[8]);
    iVar1 = sub_DllField_00001970(uVar2,param_2_c91[5]);
    param_1[0xf] = iVar1;
    param_1[0x10] = param_2_c91[5];
    if (*(ushort *)(param_1 + 0xc) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    iVar1 = param_1[7];
    if (iVar1 == 0) {
        uVar3 = sub_DllField_00001D78(param_1[0xb]);
        u32 cur = *(ushort *)(param_1 + 0xc);
        if (uVar3 > cur) {
            param_1[7] = 1;
        }
    } else {
        bool skipCall;
        if (iVar1 == 3) {
            skipCall = (uint)(param_1[0xe] * param_1[0xf]) < (uint)(*(ushort *)(param_1 + 0xc) >> 1) || param_1[0xe] * param_1[0xf] - (uint)(*(ushort *)(param_1 + 0xc) >> 1) == 0;
        } else {
            skipCall = (iVar1 != 4) || (param_1[0xe] == (uint)*(ushort *)(param_2_c91 + 2));
        }
        if (!skipCall) {
            sub_DllField_00000330(0, 0, 0);
            param_1[7] = 1;
        }
    }
    ((u8 * *)param_1)[0xd] = param_3_c;
    int * param_1_c = param_1;
    if (!(*(short *)((int)param_1_c + 0x2a) == 0)) {
        uVar2 = 0xb0000;
        uVar4 = *(undefined4 *)(*param_1_c + 0x10);
    } else {
        uVar2 = 0x80000;
        uVar4 = *(undefined4 *)(param_1_c[2] + 4);
    }
    {
        iVar1 = sub_DllField_00000560(uVar4,0x61,uVar2,0,0);
    }
    param_1_c[0x2f] = iVar1;
    iVar5 = sub_DllField_000001F8(0xc,*(void **)(param_1_c[1] + 4));
    if (iVar5 != 0) {
        iVar1 = sub_DllField_00000280(iVar5,param_1_c[0x2f]);
    } else {
        iVar1 = 0;
    }
    param_1_c[0x30] = iVar1;
    TwinHeld(param_1_c, param_3_c, 0);
    iVar1 = sub_DllField_00001D90(*(undefined4 *)(*param_1_c + 0xf4));
    if (!(iVar1 == 0)) {
        iVar5 = sub_DllField_000001F8(0xa14,*(void **)(param_1_c[1] + 4));
        if (iVar5 != 0) {
            iVar1 = sub_DllField_00001D98(iVar5,*(undefined4 *)(param_1_c[1] + 4),*(ushort *)((int)param_1_c + 0x30));
        } else {
            iVar1 = 0;
        }
    } else {
        iVar5 = sub_DllField_000001F8(0xa14,*(void **)(param_1_c[1] + 4));
      iVar1 = (iVar5 != 0) ? sub_DllField_00001DA0(iVar5,*(undefined4 *)(param_1_c[1] + 4),*(ushort *)((int)param_1_c + 0x30)) : 0;
    }
    param_1_c[0x1f] = iVar1;
    *(undefined2 *)((int)param_1_c + 0x32) = 0;
    return;
}

