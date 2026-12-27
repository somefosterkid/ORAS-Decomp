//@flags: fpreg
//! 0x003BD058 sub_main_003BD058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x003BD058 sub_main_003BD058
extern "C" void sub_main_003BD058(int * param_1, int param_2, code * param_3) {
    code *param_3_c = param_3;
    int *piVar1;
    u32 iVar2;
    undefined4 *puVar3;
    int *piVar4;
    int *piVar5;
    if (1 < param_1[2]) {
        if ((uint)param_1[2] <= 1) {
            piVar5 = (int *)0x0;
        } else {
            piVar5 = (int *)((int *)param_1[1])[1];
        }
        if (piVar1 = piVar5, piVar1 != param_1) {
            do {
                puVar3 = (undefined4 *)*piVar1;
                piVar5 = (int *)piVar1[1];
                int param_2_t4 ;
                param_2_t4 = param_2;
                int h0 = (int)piVar1;
                iVar2 = (*param_3_c)((int)puVar3 - param_2_t4, h0 - param_2);
                if (0 < (int)iVar2) {
                    piVar4 = (int *)*puVar3;
                    if (piVar4 != param_1) {
                        do {
                            iVar2 = (*param_3_c)((int)piVar4 - param_2,h0 - param_2);
                            if ((int)iVar2 <= 0) {
                                break;
                            }
                            piVar4 = (int *)*piVar4;
                        } while (piVar4 != param_1);
                    }
                    if (*piVar1 != 0) {
                        *(int *)(*piVar1 + 4) = piVar1[1];
                    }
                    if ((int *)piVar1[1] != (int *)0x0) {
                        *(int *)piVar1[1] = *piVar1;
                    }
                    piVar1[1] = 0;
                    *piVar1 = 0;
                    puVar3 = (undefined4 *)piVar4[1];
                    piVar4[1] = h0;
                    piVar1[1] = (int)puVar3;
                    *piVar1 = (int)piVar4;
                    if (puVar3 != (undefined4 *)0x0) {
                        *(int * *)puVar3 = piVar1;
                    }
                }
            } while (piVar1 = piVar5, piVar1 != param_1);
        }
    }
    return;
}

