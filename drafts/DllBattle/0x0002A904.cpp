//! DllBattle:0x0002A904 sub_DllBattle_0002A904
#include "types.h"
#include "DllBattle/Unk_000D3AEC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000478(...);   // CRO import stub (Ghidra: jump through data_0000047C)
extern "C" int sub_DllBattle_000009B0(int);
extern "C" undefined1 sub_DllBattle_000009B8(int);
extern "C" undefined2 sub_DllBattle_000009C0(int);
extern "C" void sub_DllBattle_00063FC8(undefined4 *);
extern "C" void sub_DllBattle_00064094(undefined4 *, int);
extern "C" void sub_DllBattle_0007A234(undefined4*, int, int, int);
extern "C" int sub_DllBattle_000D3AEC(...);
extern code * data_0000047C;
//! DllBattle:0x0002A904 sub_DllBattle_0002A904
extern "C" void sub_DllBattle_0002A904(undefined4 *param_1)
{
    undefined4 * h4 = param_1;
    undefined1 uVar1;
    undefined2 uVar2;
    int iVar3;
    uint uVar4;
    uint uVar5;
    bool bVar6;
    *(undefined2 *)((int)param_1 + 0x166) = 6;
    *(undefined1 *)(param_1 + 0x5a) = 0;
    if ((*(byte *)((int)param_1 + 0x1b) & 0x20) != 0) {
        undefined4* a_9 = param_1;
        undefined4 * h1 = param_1;
        sub_DllBattle_0007A234(a_9,*h1,0,1);
        sub_DllBattle_00063FC8(param_1);
        {
            byte *at_2 = (byte *)((int)param_1 + 0x1b);
            *at_2 = *(byte *)((int)param_1 + 0x1b) & ~0x20;
        }
    }
    sub_DllBattle_00063FC8(param_1);
    uVar5 = 0;
    do {
        u32 h5 = (int)param_1 + uVar5 * 0xe;
        uVar4 = uVar5 + 1;
        *(byte *)((int)param_1 + uVar5 * 0xe + 0x121) = *(byte *)(h5 + 0x121) & ~0xf;
        s32 h0 = 0xe;
        *(byte *)((int)param_1 + uVar5 * 0xe + 0x11b) = *(byte *)((int)param_1 + uVar5 * h0 + 0x11b) & ~0xf;
        uVar5 = uVar4;
    } while (uVar4 < 4);
    *(undefined2 *)((int)param_1 + 0x162) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined1 *)((int)param_1 + 0x157) = 0x12;
    *(undefined2 *)(h4 + 0x57) = 0;
    sub_DllBattle_000D3AEC((Unk_000D3AEC *)((int)param_1 + 0x16d));
    if (*(char *)(param_1 + 0x83) != '\x1f') {
        *(undefined1 *)(param_1 + 0x83) = 0x1f;
        *(undefined2 *)((int)param_1 + 0x20a) = 0;
    }
    *(byte *)((int)param_1 + 0x1b) = *(byte *)((int)param_1 + 0x1b) & ~0x40;
    param_1[1] = 0;
    undefined4 * param_1_in = param_1;
    if ((*(byte *)((int)param_1_in + 0x16a) & 0x40) == 0) {
        *(undefined2 *)(param_1_in + 0x82) = 0;
        sub_DllBattle_00064094(param_1_in,3);
        *(undefined1 *)(param_1_in + 0x41) = 6;
        *(undefined1 *)((int)param_1_in + 0x105) = 6;
        *(undefined1 *)((int)param_1_in + 0x106) = 6;
        *(undefined1 *)((int)param_1_in + 0x107) = 6;
        *(undefined1 *)(param_1_in + 0x42) = 6;
        *(undefined1 *)((int)param_1_in + 0x109) = 6;
        *(undefined1 *)((int)param_1_in + 0x10a) = 6;
        *(undefined2 *)((int)param_1_in + 0x169) = 0;
        *(undefined1 *)((int)param_1_in + 0x16b) = 0;
    }
    iVar3 = sub_DllBattle_000009B0(*param_1);
    if (iVar3 == 0) {
        uVar4 = (uint)*(ushort *)(param_1 + 3);
        uVar5 = uVar4 - 0x17e;
        bVar6 = uVar5 == 0;
        if (bVar6) {
            uVar5 = (uint)*(byte *)((int)param_1 + 0x153);
        }
        if (!bVar6 || uVar5 != 1) {
            uint uVar4_t85 = uVar4;
            bVar6 = uVar4_t85 == 0x17f;
            if (bVar6) {
                s32 h3 = (uint)*(byte *)((int)param_1 + 0x153);
                uVar4 = h3;
            }
            undefined4 * h2 = param_1;
            if (!bVar6 || uVar4 != 1) {
                *(byte *)((int)param_1 + 0x153) = *(byte *)((int)param_1 + 0x1b) & 0x1f;
                *(undefined2 *)((int)param_1 + 0x14e) = *(undefined2 *)((int)param_1 + 0x16);
                /* WARNING: Could not recover jumptable at 0x00000478. Too many branches */
                /* WARNING: Treating indirect jump as call */
                sub_DllBattle_00000478(*h2);
                return;
            }
        }
    }
    int h6 = (int)param_1;
    uVar1 = sub_DllBattle_000009B8(*param_1);
    *(undefined1 *)(h6 + 0x153) = uVar1;
    uVar2 = sub_DllBattle_000009C0(*param_1);
    *(undefined2 *)(h6 + 0x14e) = uVar2;
    return;
}
