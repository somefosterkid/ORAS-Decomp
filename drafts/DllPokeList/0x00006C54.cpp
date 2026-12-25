//! DllPokeList:0x00006C54 sub_DllPokeList_00006C54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(void*, u32);
extern "C" undefined4 sub_DllPokeList_000001C4(u8 *);
extern "C" int sub_DllPokeList_0000025C(int, int, int, float *);
extern "C" int sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllPokeList_0000026C(u8 *);
extern "C" int sub_DllPokeList_00000274(int, int, int, int, int, int);
extern "C" undefined4 sub_DllPokeList_000002E4(u8 *, s32);
extern "C" int sub_DllPokeList_000002F4(int);
extern "C" int sub_DllPokeList_000002FC(int);
extern "C" int sub_DllPokeList_000004B4(int, int, int, s32);
extern u8 data_DllPokeList_000116E8[];
extern "C" void sub_DllPokeList_00006C54(u8 *param_1,uint param_2)
{
    float *at_0;
    undefined4 uVar9;
    float fOut2;
    float fOut1;
    undefined4 uVar8;
    u8 *param_1_s;
    u8 *param_1_c;
    param_1_c = param_1;
    int iVar4;
    float zOff;
    param_1_s = param_1_c;
    undefined4 uVar1;
    undefined4 uVar1_c;
    undefined4 uVar2;
    int iVar3;
    u8 *pEntry;
    u8 *pBase;
    uint uVar5;
    float is_s16;
    float fVar6;
    float fVar7;
    float fOut[3];
    zOff = is_s16;
    uVar1 = sub_DllPokeList_000002E4(param_1_c + 0x20, param_2);
    uVar1_c = uVar1;
    uVar2 = sub_DllPokeList_000001C4(param_1_c + 0xc);
    {
        int rc = sub_DllPokeList_000002F4(uVar1_c);
        iVar3 = rc;
    }
    iVar4 = sub_DllPokeList_000002FC(uVar1_c);
    fVar7 = (float)(int)(iVar3 + -0xa0);
    fVar6 = (float)(int)(0x78 - iVar4);
    if (6 <= param_2) {
        sub_DllPokeList_00000264(0, 0, 0);
        param_2 = 0;
    }
    uVar8 = sub_DllPokeList_000001A4(param_1_c + 0xc,0);
    s32 rhs = param_2 * 0x70;
    pEntry = data_DllPokeList_000116E8 + rhs;
    sub_DllPokeList_0000025C(uVar2,uVar8,*(undefined4 *)(pEntry + 4),fOut);
    fOut1 = fOut[1] - fVar6;
    fOut2 = fOut[2] - zOff;
    {
        at_0 = (float *)(param_1_c + 200);
        *at_0 = fOut[0] - fVar7;
    }
    *(float *)(param_1_c + 0xcc) = fOut1;
    *(float *)(param_1_s + 0xd0) = fOut2;
    u8 * val = param_1_s + 0xc;
    uVar9 = sub_DllPokeList_0000026C(val);
    undefined4 uVar9_l = uVar9;
    sub_DllPokeList_00000274(uVar9_l,0,0xffffffff,*(undefined4 *)(pEntry + 4),2,0x16AU);
    pBase = *(u8 **)(param_1_s + 4);
    uVar5 = 0;
    do {
        u8 *q = pBase + uVar5;
        if (q[0x43] == param_2) {
            goto LAB_00006d78;
        }
        uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 8);
    sub_DllPokeList_00000264(0, 0, 0);
    uVar5 = 9;
LAB_00006d78:
    {
        undefined1 *at_2 = (undefined1 *)(uVar5 + param_1_s + 0xbc);
        *at_2 = 1;
    }
    sub_DllPokeList_000004B4(0x60009U,0,0xffffffff, 0);
    *(undefined1 *)(param_1_s + 0xc4) = 1;
    *(char *)(param_1_s + 0xc5) = (char)param_2;
    return;
}
