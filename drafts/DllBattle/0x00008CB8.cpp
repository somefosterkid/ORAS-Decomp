//! DllBattle:0x00008CB8 sub_DllBattle_00008CB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_00000418(...);
extern "C" void sub_DllBattle_0002A84C(...);
extern int data_00008DD4;
extern "C" undefined4 sub_DllBattle_00008CB8(u8 *param_1,undefined4 param_2,u8 *param_3)
{
    undefined4 uVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    uint uVar5;
    int iVar6;
    iVar6 = *(int *)(param_1 + 8);
    uint h4 = *(uint *)(param_1 + 0x128);
    u16 h0 = *(uint *)(param_1 + 0x124);
    uVar2 = *(uint *)(param_1 + 0x120) & 0xff;
    u16 h13 = (s16)h0;
    uVar4 = h13 & 0xff;
    s32 h6 = h4 & 0xff;
    uVar5 = h6;
    if (4 <= uVar2) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar6 = iVar6 + uVar2 * 0x1c;
    iVar3 = iVar6 + 4;
    int iVar3_l = iVar3;
    if (uVar5 != uVar4) {
        s32 h8 = 4;
        u32 h5 = iVar6 + 0x18;
        if (*(byte *)(h5) <= uVar4) {
            s32 h15 = 0;
            sub_DllBattle_000003A8(0, 0, h15);
        }
        u32 h14 = iVar6 + 0x18;
        byte * h3 = (byte *)(h14);
        byte h9 = *h3;
        if (h9 <= uVar5) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        uint h2 = uVar4;
        uVar1 = *(undefined4 *)(iVar3_l + (s16)h2 * 4);
        u32 h11 = uVar5 * 4;
        s32 h12 = (s16)h2 * h8;
        u16 h10 = (u16)uVar5;
        u32 h16 = iVar3_l + h11;
        undefined4 * h1 = (undefined4 *)(iVar3_l + h10 * 4);
        u32 h18 = iVar3_l + h12;
        undefined4 * h7 = (undefined4 *)(h18);
        u32 h17 = h16;
        *h7 = *(undefined4 *)(h17);
        *h1 = uVar1;
    }
    uVar2 = (u8)*(uint *)(param_3 + 0xc);
    if (uVar4 < *(byte *)(iVar6 + 0x18)) {
        iVar6 = *(int *)(iVar3_l + uVar4 * 4);
    } else {
        iVar6 = 0;
    }
    if (data_00008DD4 <= (uVar2 & 0xffff)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    *(short *)(iVar6 + 0x15a) = (short)uVar2;
    *(undefined2 *)(iVar6 + 0x158) = 0;
    *(byte *)(iVar6 + 0x1b) = *(byte *)(iVar6 + 0x1b) | 0x80;
    sub_DllBattle_00000418(iVar6 + 0x172,0x90);
    {
        int sb0 = iVar6 + 0x200;
        *(undefined2 *)(sb0 + 0x2) = 0;
        sb0 = sb0;
        *(undefined1 *)(sb0 + 0x4) = 0;
        *(undefined1 *)(sb0 + 0x5) = 0;
        *(undefined1 *)(sb0 + 0x6) = 0;
    }
    sub_DllBattle_0002A84C(iVar6);
    return 1;
}

