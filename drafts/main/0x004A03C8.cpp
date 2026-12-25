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
    undefined4 *uStack_30_at;
    int *piVar5_in;
    u8 *param_1_c;
    uint *puVar1;
    uint *puVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    uint *puVar6;
    undefined4 uStack_30;
    param_1_c = param_1;
    undefined1 auStack_34 [4];
    undefined4 auStack_2c [2];
    piVar4 = *(int **)(param_1_c + 0xc);
    puVar2 = (uint *)0x0;
    puVar6 = (uint *)0x0;
    if (piVar4 != (int *)0x0) {
        puVar2 = (uint *)0x0;
        piVar5 = piVar4;
        do {
            piVar3 = (int *)piVar5[7];
            while (piVar3 != piVar5 + 6) {
                if (piVar3[3] != param_4 || piVar3[2] != param_3) {
                    piVar3 = (int *)piVar3[1];
                } else {
                    if (piVar3 == (int *)0x0) {
                        break;
                    }
                    puVar2 = (uint *)0x1;
                    puVar6 = (uint *)(piVar5 + 4);
                    goto L15;
                }
            }
            piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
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
        auStack_34[0] = 3;
        uStack_30_at = &uStack_30;
        puVar2 = (uint *)sub_main_0049461C(piVar5,uStack_30_at,param_3,param_4,param_5,param_6, auStack_34,uStack_30_at,auStack_2c);
        if (puVar2 != (uint *)0x0) {
            break;
        }
        piVar4 = (int *)*piVar4;
        puVar2 = (uint *)0x0;
    }
    if (piVar5 == (int *)0x0) {
        return puVar2;
    }
    if (puVar6 != (uint *)0x0) {
        puVar1 = (uint *)puVar6[3];
        puVar2 = puVar6 + 2;
        for (;;) {
            if (puVar1 != puVar2) {
                if (puVar1[2] == param_3 && puVar1[3] == param_4) {
                    if (puVar1 != (uint *)0x0) {
                        puVar2 = (uint *)*puVar1;
                        puVar1 = (uint *)puVar1[1];
                        puVar2[1] = (uint)puVar1;
                        *puVar1 = (uint)puVar2;
                        *puVar6 = *puVar6 | 1;
                    }
                    break;
                }
                puVar1 = (uint *)puVar1[1];
            } else {
                break;
            }
        }
    }
    piVar5_in = piVar5;
    int * arg1_0 = piVar5_in;
    uint * arg1_1 = puVar2;
    uint arg1_2 = param_3;
    uint arg1_3 = param_4;
    undefined4 arg1_4 = param_5;
    undefined4 arg1_5 = param_6;
    undefined4 arg1_6 = param_7;
    puVar2 = (uint *)sub_main_004949C0(arg1_0,arg1_1,arg1_2,arg1_3,arg1_4,arg1_5,arg1_6);
    return puVar2;
}

