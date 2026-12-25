//@flags: fpreg
//! 0x003883A8 sub_main_003883A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline bool Ask1(int iVar13, uint uVar4, int param_2) {
    if (*(int *)(*(int *)(iVar13 + 0xc) + uVar4 * 0x10) == param_2) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(int ir_r12, uint uVar6, int param_3_s) {
    if (*(int *)(ir_r12 + uVar6 * 0x10) == param_3_s) {
        return true;
    }
    return false;
}

//! 0x003883A8 sub_main_003883A8
extern "C" undefined4 sub_main_003883A8(u8 *param_1,int param_2,int param_3,uint *param_4)
{
    int param_3_s = param_3;
    bool bVar1;
    int iVar2;
    undefined4 *puVar3;
    uint uVar4;
    u32 iVar5;
    s32 uVar7;
    undefined4 uVar8;
    uint uVar6;
    undefined4 *puVar9;
    undefined4 uVar11;
    undefined4 uVar12;
    int iVar10;
    int ir_r12;
    int iVar13;
    int iVar14;
    bool bVar15;
    const int kHeld0 = 0;
    if (param_3_s >= kHeld0) {
        if ((iVar2 = *(int *)(param_1 + 0xa4)) != kHeld0) {
            bVar15 = *(int *)(iVar2 + 0x10) != kHeld0;
            if (bVar15) {
                ir_r12 = *(int *)(iVar2 + 0x14);
            }
            uVar6 = kHeld0;
            if (bVar15) {
                if (!Ask2(ir_r12, uVar6, param_3_s)) {
                    do {
                        uVar6 = uVar6 + 1;
                        if (*(uint *)(iVar2 + 0x10) <= uVar6) {
                            return kHeld0;
                        }
                    } while (*(int *)(ir_r12 + uVar6 * 0x10) != param_3);
                }
                iVar13 = ir_r12 + uVar6 * 0x10;
                bVar15 = false;
                uVar7 = *(uint *)(iVar13 + 8);
                uVar4 = kHeld0;
                if (uVar7 != kHeld0) {
                    while (!Ask1(iVar13, uVar4, param_2)) {
                        uVar4 = uVar4 + 1;
                        if (uVar7 <= uVar4) {
                            return kHeld0;
                        }
                    }
                    if ((s32)uVar4 < (s32)(uVar7 - 1)) {
                        do {
                            puVar9 = (undefined4 *)(*(int *)(iVar13 + 0xc) + uVar4 * 0x10 + 0x10);
                            uVar11 = puVar9[1];
                            uVar12 = puVar9[2];
                            puVar3 = (undefined4 *)(*(int *)(iVar13 + 0xc) + uVar4 * 0x10);
                            uVar8 = *puVar9;
                            uVar11 = puVar9[1];
                            uVar12 = puVar9[2];
                            uVar4 = uVar4 + 1;
                            puVar3[3] = puVar9[3];
                            *puVar3 = uVar8;
                            puVar3[1] = uVar11;
                            puVar3[2] = uVar12;
                        } while (uVar4 < *(int *)(iVar13 + 8) - 1U);
                    }
                    undefined4 const &c0 = kHeld0;
                    *(undefined4 *)(*(int *)(iVar13 + 0xc) + *(int *)(iVar13 + 8) * 0x10 + -0x10) = c0;
                    *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + -1;
                    bVar15 = true;
                }
                if (!bVar15) {
                    return kHeld0;
                }
                if (*(int *)(iVar13 + 8) == kHeld0) {
                    bVar1 = true;
                    if (uVar6 < *(int *)(iVar2 + 0x10) - 1U) {
                        do {
                            iVar13 = *(int *)(iVar2 + 0x14);
                            uint uVar6_in = uVar6;
                            if (*(int *)(iVar13 + uVar6_in * 0x10 + 4) != *(int *)(iVar13 + uVar6_in * 0x10 + 0x14)) {
                                bVar1 = false;
                                break;
                            }
                            *(undefined4 *)(iVar13 + uVar6 * 0x10) = *(undefined4 *)(iVar13 + uVar6 * 0x10 + 0x10) ;
                            iVar13 = uVar6 * 0x10 + 0x18;
                            int iVar2_in_2 = iVar2;
                            uVar4 = *(uint *)(*(int *)(iVar2_in_2 + 0x14) + uVar6 * 0x10 + 0x18);
                            *(uint *)(*(int *)(iVar2 + 0x14) + iVar13) = uVar4;
                            if (uVar4 != kHeld0) {
                                uVar4 = uVar4 & 1;
                                if (uVar4 == 1) {
                                    puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0x14) + uVar6 * 0x10 + 0xc);
                                    puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x14) + uVar6 * 0x10 + 0x1c);
                                    uVar8 = puVar9[1];
                                    uVar11 = puVar9[2];
                                    uVar12 = puVar9[3];
                                    *puVar3 = *puVar9;
                                    puVar3[1] = uVar8;
                                    puVar3[2] = uVar11;
                                    puVar3[3] = uVar12;
                                }
                                if (uVar4 < *(uint *)(*(int *)(iVar2 + 0x14) + iVar13)) {
                                    iVar5 = uVar6 * 0x10 + 0x1c;
                                    iVar14 = uVar6 * 0x10 + 0xc;
                                    do {
                                        uint uVar4_t53 = uVar4;
                                        int iVar14_t99 = iVar14;
                                        puVar9 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar5) + uVar4_t53 * 0x10) ;
                                        uVar8 = puVar9[1];
                                        uVar11 = puVar9[2];
                                        puVar3 = (undefined4 *) (*(int *)(*(int *)(iVar2 + 0x14) + iVar14_t99) + uVar4 * 0x10);
                                        uVar12 = puVar9[3];
                                        iVar10 = uVar4 * 0x10 + 0x10;
                                        uVar4 = uVar4 + 2;
                                        *puVar3 = *puVar9;
                                        puVar3[1] = uVar8;
                                        puVar3[2] = uVar11;
                                        puVar3[3] = uVar12;
                                        u32 iVar5_t87 = iVar5;
                                        puVar9 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar5_t87) + iVar10);
                                        puVar3 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar14) + iVar10);
                                        uVar8 = puVar9[1];
                                        uVar11 = puVar9[2];
                                        uVar12 = puVar9[3];
                                        *puVar3 = *puVar9;
                                        puVar3[1] = uVar8;
                                        puVar3[2] = uVar11;
                                        puVar3[3] = uVar12;
                                    } while (uVar4 < *(uint *)(*(int *)(iVar2 + 0x14) + iVar13));
                                }
                            }
                            uVar6 = uVar6 + 1;
                        } while (uVar6 < *(int *)(iVar2 + 0x10) - 1U);
                    }
                    undefined4 const &c1 = 0xffffffff;
                    *(undefined4 *)(*(int *)(iVar2 + 0x14) + uVar6 * 0x10) = c1;
                    uint uVar6_in_2 = uVar6;
                    iVar13 = uVar6_in_2 * 0x10 + 8;
                    int iVar2_in = iVar2;
                    uVar4 = *(uint *)(*(int *)(iVar2_in + 0x14) + iVar13);
                    int iVar13_in = iVar13;
                    if (uVar4 != kHeld0) {
                        uVar4 = uVar4 & 1;
                        if (uVar4 == 1) {
                            {
                                int c134_0 = *(int *)(iVar2_in + 0x14);
                                int const &c2 = kHeld0;
                                **(undefined4 **)(c134_0 + uVar6_in_2 * 0x10 + 0xc) = c2;
                            }
                        }
                        uVar7 = (uint)(uVar4 == 1);
                        if (uVar4 < *(uint *)(*(int *)(iVar2_in + 0x14) + iVar13_in)) {
                            iVar5 = uVar6_in_2 * 0x10 + 0xc;
                            do {
                                iVar14 = uVar7 + 1;
                                undefined4 const &c3 = kHeld0;
                                *(undefined4 *)(*(int *)(*(int *)(iVar2_in + 0x14) + iVar5) + uVar7 * 0x10) = c3;
                                int k43 = 2;
                                uVar4 = uVar4 + k43;
                                uVar7 = uVar7 + 1;
                                undefined4 const &c4 = kHeld0;
                                *(undefined4 *)(*(int *)(*(int *)(iVar2_in + 0x14) + iVar5) + iVar14 * 0x10) = c4;
                            } while (uVar4 < *(uint *)(*(int *)(iVar2_in + 0x14) + iVar13_in));
                        }
                    }
                    undefined4 const &c5 = kHeld0;
                    *(undefined4 *)(*(int *)(iVar2_in + 0x14) + iVar13_in) = c5;
                    if (bVar1) {
                        *(int *)(iVar2_in + 0x10) = *(int *)(iVar2_in + 0x10) + -1;
                    }
                    if (!bVar15) {
                        return kHeld0;
                    }
                }
                return 1;
            }
        }
    } else {
        iVar2 = *(int *)(param_1 + 0xa8);
        if (iVar2 != kHeld0) {
            int param_2_in = param_2;
            uVar6 = kHeld0;
            bVar15 = *(int *)(iVar2 + 0x10) != kHeld0;
            if (bVar15) {
                param_4 = (uint *)(iVar2 + 0x10);
            }
            if (bVar15) {
                do {
                    if (!(!(*(int *)(param_4[1] + uVar6 * 0x10) == param_2_in))) {
                        if (uVar6 < *param_4 - 1) {
                            do {
                                puVar9 = (undefined4 *)(*(int *)(iVar2 + 0x14) + uVar6 * 0x10 + 0x10);
                                puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x14) + uVar6 * 0x10);
                                uVar12 = puVar9[1];
                                uVar11 = puVar9[3];
                                uVar6 = uVar6 + 1;
                                uVar8 = puVar9[2];
                                *puVar3 = *puVar9;
                                puVar3[1] = uVar12;
                                puVar3[2] = uVar8;
                                puVar3[3] = uVar11;
                            } while (uVar6 < *(int *)(iVar2 + 0x10) - 1U);
                        }
                        *(undefined4 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10) * 0x10 + -0x10) = ((undefined4 const &) kHeld0);
                        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
                        return 1;
                    } else {
                        uVar6 = uVar6 + 1;
                    }
                } while (uVar6 < *param_4);
            }
        }
    }
    return kHeld0;
}

