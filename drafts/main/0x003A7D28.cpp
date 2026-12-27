//@flags: fpreg
//! 0x003A7D28 sub_main_003A7D28
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x003A7D28 sub_main_003A7D28
extern "C" void sub_main_003A7D28(u8 *param_1,int param_2)
{
  u8 * param_1_l = param_1;
    int h8;
    s32 h9;
    int * h0;
    int param_2_c70 = param_2;
    uint uVar1;
    int *piVar2;
    uint uVar3;
    uint uVar4;
    undefined4 *puVar5;
    undefined4 *puVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    u8 * h15 = param_1_l + 0xc;
    uint * h4 = (uint *)(h15);
    uVar1 = *h4;
    s32 h17 = uVar1 - 1;
    if (uVar1 = h17, 0 <= (int)uVar1) {
        do {
            if (*(int *)(*(int *)(param_1_l + 8) + uVar1 * 0x14 + 8) == param_2_c70) {
                int k1 = 0xc;
                {
                    int c17_0 = *(int *)(param_1_l + 8);
                    int ** h6 = (int **)(c17_0 + uVar1 * 0x14 + k1);
                    piVar2 = *h6;
                }
                int * h16 = piVar2;
                int * h2 = h16;
                u8 * h10 = param_1_l;
                if (piVar2 != (int *)0x0) {
                    (**(code **)(*h2 + 4))();
                }
                uVar3 = uVar1;
                uint h11 = uVar1;
                if (h11 < *(int *)(h10 + 0xc) - 1U) {
                    do {
                        u8 * h3 = h10 + 8;
                        int * h20 = (int *)(h3);
                        uVar4 = uVar3 + 1;
                        h0 = h20;
                        int * h18 = h0;
                        int h14 = *h18;
                        puVar6 = (undefined4 *)(uVar3 * 0x14 + 0x14 + *h0);
                        u32 h7 = h14 + uVar3 * 0x14;
                        puVar5 = (undefined4 *)(h7);
                        undefined4 * h1 = &*puVar6;
                        {
                            undefined4 * puVar5_t11 = puVar5;
                            CopyBlockTo < u32, 5>((u32 *) &*puVar5_t11, (const u32 *) h1);
                        }
                        h9 = uVar3 + 1;
                        uVar3 = h9;
                    } while (uVar3 < *(int *)(h10 + 0xc) - 1U);
                }
                u8 * h13 = param_1_l + 0xc;
                h8 = *(int *)(h13);
                int * h5 = (int *)(param_1_l + 0xc);
                int h12 = h8;
                *h5 = h12 + -1;
            }
        } while (uVar1 = uVar1 - 1, 0 <= (int)uVar1);
    }
    return;
}

