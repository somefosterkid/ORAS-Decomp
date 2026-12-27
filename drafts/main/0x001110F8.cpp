//@flags: O2
//! 0x001110F8 sub_main_001110F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A4300[];
extern u8 data_005DD768[];
extern u8 data_005DD788[];
extern u8 data_005DD7F4[];
extern u8 data_005DD84C[];
extern u8 data_005DD924[];
extern "C" void sub_main_0011CB38(int param_1, int *param_2, int param_3, undefined4 *);
extern "C" undefined4 * sub_main_001292C8(undefined4 *param_1, int *param_2);
extern "C" undefined4 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
static __forceinline void Piece1(int param_1, int *param_2, undefined4 *puVar2) { sub_main_0011CB38(param_1,param_2,1,puVar2); }
static __forceinline void Piece2(int param_1, int *param_2, undefined4 *puVar2) { sub_main_0011CB38(param_1,param_2,0,puVar2); }
static __forceinline undefined4 * Step1(const int &param_1, int * const &param_2, undefined4 uVar1, undefined4 * &puVar5, undefined4 uVar6, undefined4 * const &puVar2_in) {
    undefined4 *iVar4;
    iVar4 = sub_main_0012BB30(param_2,0x4c,uVar1,1);
    puVar5 = (undefined4 *)0x0;
    if (iVar4 != 0) {
        puVar5 = (undefined4 *)sub_main_001292C8(iVar4, param_2);
        *puVar5 = uVar6;
        ((undefined4 * *)puVar5)[0x12] = puVar2_in;
    }
    *(undefined4 **)(param_1 + 0x18) = puVar5;
    *(undefined1 *)(puVar5 + 7) = 1;
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x01';
    return iVar4;
}
extern "C" u8 data_005DD7C4;
extern "C" void sub_main_001110F8(u16 param_1,int *param_2) {
    undefined4 uVar1;
    undefined4 *puVar2;
    undefined4 uVar3;
    undefined4 *iVar4;
    undefined4 *puVar5;
    undefined4 uVar6;
    s32 kept;
    undefined4 word0_2;
    undefined4 word1_2;
    s32 kept_in;
    undefined4 *puVar2_in_3;
    s32 k;
    int *param_2_in;
    s32 k_2;
    s32 kept_2;
    undefined4 *puVar2_in;
    undefined4 word0;
    s8 word1;
    kept = 0x10;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,kept,uVar1,1);
    uVar1 = ((undefined4)data_005DD7C4);
    if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = ((undefined4)data_005DD7C4);
        *(undefined1 *)(puVar2 + 3) = 0;
        word0_2 = (undefined4) (param_1 + 0x38);
        word1_2 = (undefined4) (param_1 + 0x78);
        puVar2[1] = word0_2;
        puVar2[2] = word1_2;
    }
    kept_in = kept;
    *(undefined1 *)(puVar2 + 3) = 0;
    uVar6 = ((undefined4)data_005DD7F4);
    if (*(int *)(param_1 + 0xc) == 0) {
        puVar2_in_3 = puVar2;
        k = 0x4c;
        param_2_in = param_2;
        uVar3 = (**(code **)(*param_2_in + 0x1c))(param_2_in);
        k_2 = 1;
        iVar4 = sub_main_0012BB30(param_2,k,uVar3,k_2);
        puVar5 = (undefined4 *)0x0;
        if (iVar4 != 0) {
            puVar5 = (undefined4 *)sub_main_001292C8(iVar4, param_2);
            *puVar5 = uVar6;
            ((undefined4 * *)puVar5)[0x12] = puVar2_in_3;
        }
        *(undefined4 **)(param_1 + 0xc) = puVar5;
        *(undefined1 *)(puVar5 + 7) = 1;
        *(char *)(param_1 + 4) = *(char *)(param_1 + 4) + '\x01';
    }
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,kept_in,uVar3,1);
    if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar1;
        *(undefined1 *)(puVar2 + 3) = 0;
        puVar2[1] = (s16)(param_1 + 0x38);
        puVar2[2] = param_1 + 0x78;
    }
    undefined1 const &c0 = 1; *(undefined1 *)(puVar2 + 3) = c0;
    if (*(int *)(param_1 + 0x10) == 0) {
        uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
        iVar4 = sub_main_0012BB30(param_2,0x4c,uVar1,1);
        puVar5 = (undefined4 *)0x0;
        if (iVar4 != 0) {
            puVar5 = (undefined4 *)sub_main_001292C8(iVar4, param_2);
            *puVar5 = uVar6;
            ((undefined4 * *)puVar5)[0x12] = puVar2;
        }
        *(undefined4 **)((u16)param_1 + 0x10) = puVar5;
        *(undefined1 *)(puVar5 + 7) = 1;
        *(char *)(param_1 + 4) = *(char *)(param_1 + 4) + '\x01';
    }
    s32 h7 = 0x10;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,h7,uVar1,1);
    uVar1 = ((undefined4)data_005DD768);
    if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = ((undefined4)data_005DD768);
        *(undefined1 *)(puVar2 + 3) = 0;
        puVar2[1] = param_1 + 0x38;
        puVar2[2] = param_1 + 0x78;
    }
    *(undefined1 *)(puVar2 + 3) = 0;
    Piece2(param_1, param_2, puVar2);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,0x10,uVar3,1);
    if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar1;
        *(undefined1 *)(puVar2 + 3) = 0;
        puVar2[1] = param_1 + 0x38;
        puVar2[2] = param_1 + 0x78;
    }
    *(undefined1 *)(puVar2 + 3) = 1;
    Piece1(param_1, param_2, puVar2);
    kept_2 = 0xc;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,kept_2,uVar1,1);
    if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 * *)puVar2 = ((undefined4 *)data_005DD924);
        puVar2[1] = (undefined4)param_2;
        puVar2[2] = 0xc;
    }
    int * h4 = (int *)(param_1 + 0x18);
    puVar2_in = puVar2;
    if (*h4 == 0) {
        uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
        iVar4 = Step1(param_1, param_2, uVar1, puVar5, uVar6, puVar2_in);
    }
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,kept_2,uVar1,1);
    undefined4 * * h6 = (undefined4 * *)puVar2;
    int h5 = param_1;
    if (puVar2 != (undefined4 *)0x0) {
        word0 = (undefined4) (param_1 + 0x88);
        *h6 = ((undefined4 *)data_005DD84C);
        word1 = (undefined4) (param_1 + 0x98);
        puVar2[1] = word0;
        puVar2[2] = word1;
    }
    s32 h3 = ((int)data_005A4300) + 0x3d4;
    if (*(int *)(param_1 + 0x30) == 0) {
        puVar5 = (undefined4 *)0x64;
        uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
        iVar4 = sub_main_0012BB30(param_2,100,uVar1,1);
        if (iVar4 != 0) {
            undefined4 * h0 = (undefined4 *)(((int)data_005A4300) + 0x3d8);
            puVar5 = (undefined4 *)sub_main_001292C8(iVar4, param_2);
            undefined4 * h2 = (undefined4 *)(h3);
            *(undefined4 * *)puVar5 = ((undefined4 *)data_005DD788);
            uVar1 = *(undefined4 *)(((int)data_005A4300) + 0x3d0);
            uVar6 = *h2;
            puVar5[0x14] = (s8)*h0;
            puVar5[0x15] = 0;
            puVar5[0x16] = 0;
            puVar5[0x17] = 0;
            puVar5[0x12] = uVar1;
            puVar5[0x13] = uVar6;
            *(undefined1 *)(puVar5 + 0x18) = 1;
            *(undefined1 *)(puVar5 + 0x15) = 0;
            *(undefined1 *)((int)puVar5 + 0x55) = 0;
            *(undefined2 *)((int)puVar5 + 0x56) = 1;
            *(undefined2 *)(puVar5 + 0x16) = 0;
        }
        s32 h1 = h5 + 7;
        *(undefined4 **)(param_1 + 0x30) = puVar5;
        *(undefined1 *)(puVar5 + 7) = 1;
        *(char *)(h1) = *(char *)(h1) + '\x01';
    }
    return;
}

