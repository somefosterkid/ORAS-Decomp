//! 0x004A03C8 sub_main_004A03C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint *sub_main_0049461C(...);
extern "C" uint *sub_main_004949C0(int *, uint *, int, int, int, int, int);
extern "C" uint * sub_main_004A03C8(u8 *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5 ,undefined4 param_6,undefined4 param_7) {
    uint * h25 = (uint *)0x0;
    undefined4 h7 = param_5;
    param_4 = param_4;
    u8 * h1;
    uint h5 = param_3;
    undefined4 *uStack_30_at;
    u8 *param_1_c;
    uint *puVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    uint *puVar6;
    param_1_c = param_1;
    undefined1 auStack_34 [4];
    h1 = param_1_c + 0xc;
    int * h18 = *(int **)(h1);
    s32 h3 = 0x0;
    undefined4 uStack_30;
    undefined4 auStack_2c [2];
    piVar4 = h18;
    puVar2 = h25;
    puVar6 = (uint *)0x0;
    param_3 = (s16)h5;
    uint h20 = (u8)param_3;
    if (piVar4 != (int *)0x0) {
        int * h12 = (int *)h3;
        puVar2 = (uint *)0x0;
        int * h24 = piVar4;
        piVar5 = h24;
        do {
            piVar3 = (int *)piVar5[7];
            for (;;) {
                if (piVar3 != piVar5 + 6) {
                } else {
                    break;
                }
                int h6 = piVar3[2];
                u32 h16 = piVar3[3];
                bool h9 = h16 != param_4;
                uint h8 = h20;
                if (!h9 && h6 == h8) {
                    if (piVar3 != (int *)0x0) {
                        uint * h4 = (uint *)0x1;
                        puVar2 = h4;
                        puVar6 = (uint *)(piVar5 + 4);
                        goto L15;
                    }
                    break;
                } else {
                    int * h17 = (int *)piVar3[1];
                    piVar3 = h17;
                }
            }
            int * h10 = (int *)*piVar5;
            piVar5 = h10;
        } while (piVar5 != h12);
L15:
        ;
        if (piVar4 == (int *)0x0) {
            return puVar2;
        }
    }
    for (;;) {
        if (piVar4 == (int *)0x0) {
            return puVar2;
        }
        uStack_30 = 0;
        auStack_2c[0] = 0;
        piVar5 = piVar4 + 4;
        auStack_34[3] = 3;
        uStack_30_at = &uStack_30;
        puVar2 = (uint *)sub_main_0049461C(piVar5,uStack_30_at,h5,param_4,h7,param_6, auStack_34,uStack_30_at,auStack_2c);
        if (puVar2 != (uint *)0x0) {
            break;
        }
        piVar4 = (int *)*piVar4;
        puVar2 = (uint *)0x0;
    }
    if (piVar5 == (int *)0x0) {
        return puVar2;
    }
    uint h14 = param_4;
    uint h19 = h14;
    uint h2 = h19;
    if (puVar6 != (uint *)0x0) {
        uint h26 = puVar6[3];
        uint *puVar1 = (uint *)h26;
        puVar2 = puVar6 + 2;
        for (;;) {
            if (puVar1 != puVar2) {
                uint h11 = puVar1[3];
                uint h21 = h2;
                s32 h22 = puVar1[2];
                if ((s16)h22 == h5 && h21 == h11) {
                    if (puVar1 != (uint *)0x0) {
                        puVar2 = (uint *)*puVar1;
                        puVar1 = (uint *)puVar1[1];
                        puVar2[1] = (uint)puVar1;
                        *puVar1 = (uint)puVar2;
                        u32 h0 = *puVar6 | 1;
                        *puVar6 = h0;
                    }
                    break;
                }
                puVar1 = (uint *)puVar1[1];
            } else {
                break;
            }
        }
    }
    int * arg1_0 = piVar5;
    uint * arg1_1 = puVar2;
    undefined4 h15 = h7;
    h15 = h15;
    h2 = param_4;
    undefined4 arg1_4 = h15;
    uint arg1_2 = h5;
    param_7 = param_7;
    undefined4 h23 = param_7;
    puVar2 = (uint *)sub_main_004949C0(arg1_0,arg1_1,arg1_2,h2,arg1_4,param_6,h23);
    return puVar2;
}

