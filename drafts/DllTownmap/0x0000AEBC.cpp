//! DllTownmap:0x0000AEBC sub_DllTownmap_0000AEBC
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTownmap_00000258(...);
extern "C" int sub_DllTownmap_000003B0(...);
extern "C" undefined2 * sub_DllTownmap_000003B8(...);
extern "C" undefined4 * sub_DllTownmap_00000578(...);
extern "C" undefined4 * sub_DllTownmap_00000640(...);
extern "C" int sub_DllTownmap_00000648(...);
extern "C" undefined4 * sub_DllTownmap_00000650(...);
extern "C" int sub_DllTownmap_00000678(...);
//! DllTownmap:0x0000AEBC sub_DllTownmap_0000AEBC
extern "C" void sub_DllTownmap_0000AEBC(int param_1,int param_2,uint param_3)
{
    int param_1_c = param_1;
    int iVar3;
    undefined2* puVar4;
    undefined4* puVar2;
    undefined4* puVar5;
    int iVar6;
    uint uVar7;
    uint uVar8;
    int *piVar9;
    undefined4 uVar11;
    undefined4 uVar12;
    int iVar13;
    uVar7 = (param_3 >> 5) + 1;
    puVar2 = (undefined4 *) sub_DllTownmap_00000640(uVar7 * 4,*(undefined4 *)(*(int *)(param_1_c + 0xa8) + 4),1);
    if (uVar7 != 0) {
        puVar5 = puVar2 + -1;
        if ((uVar7 & 1) != 0) {
            puVar5 = puVar5 + 1;
            *puVar5 = 0;
        }
        for (uVar7 = uVar7 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
            puVar5[1] = 0;
            puVar5 = puVar5 + 2;
            *puVar5 = 0;
        }
    }
    uVar7 = 0;
    iVar3 = sub_DllTownmap_000003B0(*(undefined4 *)(param_1_c + 0x80));
    piVar9 = (int *)(param_1_c + 0x6f0);
    {
        uint uVar1;
        if (IsIndexValid(0, iVar3)) {
            do {
                int h4 = param_1_c;
                puVar4 = (undefined2 *)sub_DllTownmap_000003B8(*(undefined4 *)(h4 + 0x80),uVar7);
                s32 h8 = param_1_c + 0x80;
                uint h1 = uVar7;
                if ((iVar3 = sub_DllTownmap_00000648(*(undefined4 *)(h8),puVar4)) != 0) {
                    puVar5 = (undefined4 *)sub_DllTownmap_00000650(*(undefined4 *)(param_1_c + 0x80),h1);
                    iVar3 = sub_DllTownmap_00000258(*(undefined4 *)(param_1_c + 0x80),*puVar4);
                    uVar8 = 0;
                    while (uVar8 < param_3) {
                        if (100 <= *(uint *)(param_1_c + 0x6f0)) {
                            break;
                        }
                        puVar4 = (undefined2 *)(param_2 + uVar8 * 8);
                        int param_1_c_t60 = param_1_c;
                        uint h7 = uVar8;
                        if ((iVar6 = sub_DllTownmap_00000258(*(undefined4 *)(param_1_c_t60 + 0x80),puVar4[1])) == iVar3) {
                            s32 h0 = 1 << (uVar8 & 0x1f);
                            uVar1 = h0;
                            if ((puVar2[h7 >> 5] & uVar1) == 0) {
                                s32 h9 = h7 >> 5;
                                puVar2[h9] = uVar1 | puVar2[h7 >> 5];
                                int h3 = param_1_c;
                                s32 h10 = *(int *)(h3 + 0x6f0) * 0x10;
                                *(undefined2 *)(h3 + h10 + 0xb8) = *puVar4;
                                int h5 = *piVar9;
                                *(undefined2 *)(param_1_c + h5 * 0x10 + 0xba) = puVar4[2];
                                *(uint *)(param_1_c + *piVar9 * 0x10 + 0xbc) = (uint)*(byte *)(puVar4 + 3);
                                *(int *)(param_1_c + *piVar9 * 0x10 + 0xb0) = iVar3;
                                *(undefined4 *)(param_1_c + *piVar9 * 0x10 + 0xb4) = *puVar5;
                                *piVar9 = *piVar9 + 1;
                            }
                        }
                        uVar8 = uVar8 + 1;
                    }
                }
                uVar7 = uVar7 + 1;
                uVar8 = sub_DllTownmap_000003B0(*(undefined4 *)(param_1_c + 0x80));
            } while (uVar8 > uVar7);
        }
    }
    sub_DllTownmap_00000678(puVar2);
    puVar2 = (undefined4 *) sub_DllTownmap_00000578(0x10,*(undefined4 *)(*(int *)(param_1_c + 0xa8) + 4),1);
    uVar7 = 0;
    for (;;) {
        undefined4 uVar10;
        int h6 = param_1_c;
        if (!(uVar7 < *(uint *)(h6 + 0x6f0))) {
            break;
        }
        iVar6 = param_1_c + uVar7 * 0x10;
        uVar7 = uVar7 + 1;
        iVar3 = *(int *)(iVar6 + 0xb4);
        uVar8 = uVar7;
        if (uVar7 < *(uint *)(param_1_c + 0x6f0)) {
            do {
                iVar6 = param_1_c + uVar8 * 0x10;
                if (*(int *)(iVar6 + 0xb4) == iVar3) {
                    iVar13 = param_1_c + uVar7 * 0x10;
                    uVar10 = *(undefined4 *)(iVar13 + 0xb4);
                    uVar11 = *(undefined4 *)(iVar13 + 0xb8);
                    uVar12 = *(undefined4 *)(iVar13 + 0xbc);
                    uVar7 = uVar7 + 1;
                    *puVar2 = *(undefined4 *)(iVar13 + 0xb0);
                    puVar2[1] = uVar10;
                    puVar2[2] = uVar11;
                    puVar2[3] = uVar12;
                    uVar10 = *(undefined4 *)(iVar6 + 0xb4);
                    uVar11 = *(undefined4 *)(iVar6 + 0xb8);
                    uVar12 = *(undefined4 *)(iVar6 + 0xbc);
                    *(undefined4 *)(iVar13 + 0xb0) = *(undefined4 *)(iVar6 + 0xb0);
                    *(undefined4 *)(iVar13 + 0xb4) = uVar10;
                    *(undefined4 *)(iVar13 + 0xb8) = uVar11;
                    *(undefined4 *)(iVar13 + 0xbc) = uVar12;
                    uVar10 = puVar2[1];
                    uVar11 = puVar2[2];
                    s32 h2 = puVar2[3];
                    uVar12 = h2;
                    *(undefined4 *)(iVar6 + 0xb0) = *puVar2;
                    *(undefined4 *)(iVar6 + 0xb4) = uVar10;
                    *(undefined4 *)(iVar6 + 0xb8) = uVar11;
                    *(undefined4 *)(iVar6 + 0xbc) = uVar12;
                }
                uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_1_c + 0x6f0));
        }
    }
    _ZdlPv(puVar2);
    return;
}

