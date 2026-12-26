//! DllPuzzle:0x0000A694 sub_DllPuzzle_0000A694
#include "types.h"
template <class T, class U> static inline T k6_clamp0(T v, U k) { if (k < v) v = k; return v; }

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" int sub_DllPuzzle_000005F8(...);
extern "C" int sub_DllPuzzle_00000600(...);
extern "C" int sub_DllPuzzle_00000A20(...);
extern "C" void sub_DllPuzzle_00004450(int param_1);
extern "C" void sub_DllPuzzle_000053F4(u8 *);
extern "C" void sub_DllPuzzle_000056C4(int param_1,undefined4 param_2);
extern "C" void sub_DllPuzzle_00005E14(int param_1);
extern "C" undefined4 sub_DllPuzzle_0000A694(u8 *param_1)
{
    undefined1 uVar1;
    uint uVar2;
    byte *pbVar3;
    int iVar4;
    byte bVar5;
    bool bVar6;
    undefined4 twinVec[2];
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    undefined4 uStack_18;
    undefined4 uStack_14;
    u8 * param_1_in = param_1;
    if (*(int *)(param_1_in + 0xb4) == 3) {
        if (*(char *)(param_1_in + 0xa8) == '\0') {
            uVar2 = *(byte *)(param_1_in + 0x45) + 1;
            *(char *)(param_1_in + 0x45) = uVar2 + (uint)((ulonglong)uVar2 * (ulonglong)0xAAAAAAABU >> 0x21) * -3;
            pbVar3 = *(byte **)(*(int *)(param_1_in + 0xc0) + 0x2c);
            bVar5 = *pbVar3;
            if (bVar5 == 3) {
                bVar5 = pbVar3[1];
            }
            if (3 < bVar5) {
                sub_DllPuzzle_000002D8(0, 0, 0);
            }
            if (bVar5 == 0) {
                *(int *)(param_1_in + 0x98) = *(int *)(param_1_in + 0x98) + 1;
            }
            iVar4 = *(int *)(param_1_in + 0x9c) + 1;
            *(int *)(param_1_in + 0x9c) = iVar4;
            iVar4 = k6_clamp0(iVar4, 99);
            *(int *)(param_1_in + 0x9c) = iVar4;
        } else {
            *(undefined1 *)(param_1_in + 0x45) = 0;
        }
    }
    sub_DllPuzzle_00004450(*(undefined4 *)(param_1_in + 0xd0));
    sub_DllPuzzle_000056C4(*(undefined4 *)(param_1_in + 0xd4),*(undefined4 *)(param_1_in + 200));
    sub_DllPuzzle_00005E14(*(undefined4 *)(param_1_in + 0xcc));
    sub_DllPuzzle_00000A20(*(undefined4 *)(*(int *)(param_1_in + 200) + 0x10),0);
    uVar2 = *(uint *)(param_1_in + 0xb4);
    bVar6 = uVar2 == 3;
    if (bVar6) {
        uVar2 = (uint)*(byte *)(param_1_in + 0xa8);
    }
    if (bVar6 && uVar2 == 0) {
        undefined4 uStack_30;
        undefined4 uStack_34;
        *(undefined4 *)(param_1_in + 0xbc) = 0;
        *(undefined4 *)(param_1_in + 0x48) = 0;
        *(undefined4 *)(param_1_in + 0x4c) = 0;
        sub_DllPuzzle_000005F8 (&twinVec[0],**(int **)(param_1_in + 0x40) + 0x1228,*(undefined4 *)(param_1_in + 0xb4));
        *(undefined4 *)(param_1_in + 0x60) = twinVec[0];
        *(undefined4 *)(param_1_in + 100) = uStack_34;
        *(undefined4 *)(param_1_in + 0x68) = uStack_30;
        *(undefined4 *)(param_1_in + 0x6c) = twinVec[1];
        *(undefined4 *)(param_1_in + 0x70) = uStack_28;
        *(undefined4 *)(param_1_in + 0x74) = uStack_24;
        *(undefined4 *)(param_1_in + 0x78) = uStack_20;
        *(undefined4 *)(param_1_in + 0x7c) = uStack_1c;
        *(undefined4 *)(param_1_in + 0x80) = uStack_18;
        *(undefined4 *)(param_1_in + 0x84) = uStack_14;
        uVar1 = sub_DllPuzzle_00000600 (**(int **)(param_1_in + 0x40) + 0x1228,*(undefined4 *)(param_1_in + 0xb4));
        *(undefined1 *)(param_1_in + 0x88) = uVar1;
        *(undefined4 *)(param_1_in + 0x8c) = 0;
        *(undefined4 *)(param_1_in + 0x90) = 0;
        *(undefined4 *)(param_1_in + 0xa0) = 0;
        *(undefined1 *)(param_1_in + 0xa5) = 0;
        *(undefined1 *)(param_1_in + 0xa6) = 0;
        *(undefined1 *)(param_1_in + 0xa7) = 0;
        *(undefined1 *)(param_1_in + 0xa4) = 0;
        *(undefined1 *)(param_1_in + 0xa9) = 0;
        *(undefined1 *)(param_1_in + 0xaa) = 0;
        *(undefined1 *)(param_1_in + 0xab) = 0;
        *(undefined1 *)(param_1_in + 0xac) = 0;
    } else {
        sub_DllPuzzle_000053F4(param_1_in);
    }
    return 1;
}

