//@flags: fpreg
//! 0x0039BC38 sub_main_0039BC38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline undefined4 * Step1(undefined4 * &puVar8, int kHeld0, undefined4 *puVar6, undefined4 *puVar9) {
    do {
        if (puVar8 != (undefined4 *)kHeld0) {
            *puVar8 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
    } while (puVar9 != puVar6);
    return puVar6;
}
static __forceinline undefined4 * Step2(undefined4 *puVar6, undefined4 * &puVar8, int kHeld0) {
    if (puVar8 != (undefined4 *)kHeld0) {
        *puVar8 = *puVar6;
    }
    puVar6 = puVar6 + 1;
    return puVar6;
}
extern "C" s16 sub_main_0039BC38(u8 *param_1,int *param_2)
{
    int *piVar2;
    undefined4 uVar3;
    uint uVar4;
    undefined4 *puVar5;
    undefined4 *puVar6;
    uint uVar7;
    undefined4 *puVar8;
    undefined4 *puVar9;
    int iVar11;
    int kHeld0 = 0;
    s8 uVar10 = kHeld0;
    int iVar1 = (**(code **)(*param_2 + 100))(param_2);
    switch (iVar1) {
    case 1:
        {
            uVar3 = (**(code **)(*param_2 + 0x70))(param_2);
            uVar10 = 1;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = uVar3;
            break;
        }
    case 2:
        {
            uVar3 = (**(code **)(*param_2 + 0x74))(param_2);
            iVar1 = *(int *)(param_1 + 4);
            uVar7 = *(uint *)(iVar1 + 0x4c);
            uVar4 = uVar7 & 0x3fffffff;
            if ((int)uVar4 <= *(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 2) {
                if (uVar4 == kHeld0) {
                    uVar4 = 1;
                } else {
                    uVar4 = uVar4 << 1;
                }
                if ((s32)(uVar7 & 0x3fffffff) < (s32)uVar4) {
                    if ((piVar2 = *(int **)(iVar1 + 0x40)) == (int *)kHeld0) {
                        return kHeld0;
                    }
                    if ((uVar7 & 0xc0000000) != 0x40000000) {
                        return kHeld0;
                    }
                    uint h7 = uVar4;
                    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(piVar2,h7 << 2,0x20);
                    if (puVar5 == (undefined4 *)kHeld0) {
                        return kHeld0;
                    }
                    iVar11 = 0;
                    puVar6 = *(undefined4 **)(iVar1 + 0x44);
                    puVar9 = *(undefined4 **)(iVar1 + 0x48);
                    puVar8 = puVar5;
                    if (puVar6 != puVar9) {
                        undefined4* a_72 = puVar8;
                        puVar6 = Step1(a_72, kHeld0, puVar6, puVar9);
                        iVar11 = *(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 2;
                    }
                    if (*(int *)(iVar1 + 0x44) != kHeld0) {
                        (**(code **)(**(int **)(iVar1 + 0x40) + 0xc))(*(int **)(iVar1 + 0x40));
                    }
                    uint * h8 = (uint *)(iVar1 + 0x4c);
                    *(undefined4 **)(iVar1 + 0x48) = puVar5 + iVar11;
                    *(undefined4 **)(iVar1 + 0x44) = puVar5;
                    u32 h6 = iVar1 + 0x4c;
                    *(uint *)(h6) = *h8 & 0xc0000000 | h7;
                }
            }
            uVar10 = 1;
            if (*(undefined4 **)(iVar1 + 0x48) != ((undefined4 *)kHeld0)) {
                **(undefined4 **)(iVar1 + 0x48) = uVar3;
            }
            s32 h0 = iVar1 + 0x48;
            *(int *)(h0) = *(int *)(iVar1 + 0x48) + 4;
            break;
        }
    case 3:
        {
            uVar3 = (**(code **)(*param_2 + 0x78))(param_2);
            uVar10 = 1;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x10) = uVar3;
            break;
        }
    case 4:
        {
            uVar3 = (**(code **)(*param_2 + 0x7c))(param_2);
            iVar1 = *(int *)(param_1 + 4);
            undefined4 * h4 = (undefined4 *)kHeld0;
            uVar7 = *(uint *)(iVar1 + 0x20);
            u32 h2 = uVar7 & 0x3fffffff;
            uVar4 = h2;
            if ((int)uVar4 <= *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2) {
                if (uVar4 == kHeld0) {
                    uVar4 = 1;
                } else {
                    uVar4 = uVar4 << 1;
                }
                if ((s32)(uVar7 & 0x3fffffff) < (s32)uVar4) {
                    if (*(int *)(iVar1 + 0x14) == kHeld0) {
                        return kHeld0;
                    }
                    if ((uVar7 & 0xc0000000) != 0x40000000) {
                        return kHeld0;
                    }
                    const s32 &k = 0x1;
                    puVar5 = (undefined4 *) (**(code **)(**(int **)(iVar1 + 0x14) + 8)) (*(int **)(iVar1 + 0x14),uVar4 << 2,0x20);
                    if (puVar5 == (undefined4 *)kHeld0) {
                        return kHeld0;
                    }
                    iVar11 = 0;
                    puVar6 = *(undefined4 **)(iVar1 + 0x18);
                    puVar9 = *(undefined4 **)(iVar1 + 0x1c);
                    undefined4 * puVar9_in = puVar9;
                    puVar8 = puVar5;
                    if (puVar6 != puVar9_in) {
                        int h3 = *(int *)(iVar1 + 0x18);
                        do {
                            puVar6 = Step2(puVar6, puVar8, kHeld0);
                            undefined4 * h5 = puVar8 + 1;
                            puVar8 = h5;
                        } while (puVar6 != puVar9_in);
                        iVar11 = *(int *)(iVar1 + 0x1c) - h3 >> 2;
                    }
                    if (*(int *)(iVar1 + 0x18) != kHeld0) {
                        (**(code **)(**(int **)(iVar1 + 0x14) + 0xc))(*(int **)(iVar1 + 0x14));
                    }
                    uint * h1 = (uint *)(iVar1 + 0x20);
                    *(undefined4 **)(iVar1 + 0x1c) = puVar5 + iVar11;
                    *(undefined4 **)(iVar1 + 0x18) = puVar5;
                    *(uint *)(iVar1 + 0x20) = *h1 & 0xc0000000 | (s8)uVar4;
                }
            }
            uVar10 = 1;
            if (*(undefined4 **)(iVar1 + 0x1c) != h4) {
                **(undefined4 **)(iVar1 + 0x1c) = uVar3;
            }
            *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 4;
        }
    }
    return uVar10;
}

