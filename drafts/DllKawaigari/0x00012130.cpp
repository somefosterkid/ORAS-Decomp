//@flags: O2
//! DllKawaigari:0x00012130 sub_DllKawaigari_00012130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllKawaigari:0x00012130 sub_DllKawaigari_00012130
static inline byte ihget_waigari_00012130_0_c(int p) { return *(byte *)(p + 1); }
static inline byte ihget_waigari_00012130_1_c(int p) { return *(byte *)(p + 3); }
extern "C" undefined4 sub_DllKawaigari_00012130(int *param_1,int *param_2,int param_3) {
    int pbVar1;
    int pbVar2;
    undefined4 uVar3;
    int iVar4;
    undefined1*puVar7;
    byte *iVar5;
    undefined1*puVar10;
    uint uVar8;
    undefined1*puVar6;
    int iVar9;
    undefined1 *puVar11;
    int iVar12;
    int iVar13;
    uint uVar14;
    int b;
    int n;
    int *param_1_c = param_1;
    int param_3_c = param_3;
    puVar10 = (undefined1 *)*param_1_c;
    if (puVar10 != (undefined1 *)0x0) {
        param_3_c = *param_2;
    }
    if (!(puVar10 != (undefined1 *)0x0 && param_3_c != 0)) {
        uVar3 = 0xffffffff;
    } else {
        if (!((param_1_c[1] == param_2[1]) && (param_1_c[2] == param_2[2]))) {
            uVar3 = 0xffffffc8;
        } else {
            uVar14 = param_1_c[1];
            uVar8 = param_1_c[2];
            puVar6 = puVar10 + (uVar8 - 1) * uVar14;
            if (0 < (int)uVar14) {
                puVar7 = puVar6 - 1;
                puVar11 = puVar10 - 1;
                if ((uVar14 & 1) != 0) {
                    *++puVar7 = 0;
                    *++puVar11 = 0;
                }
                for (iVar12 = (int)uVar14 >> 1; iVar12 != 0; iVar12 = iVar12 + -1) {
                    puVar7[1] = 0;
                    puVar11[1] = 0;
                    puVar7 = puVar7 + 2;
                    *puVar7 = 0;
                    puVar11 = puVar11 + 2;
                    *puVar11 = 0;
                }
            }
            puVar10 = (undefined1 *)(*param_1_c + (uVar14 - 1));
            if (0 < (int)uVar8) {
                bool odd = (uVar8 & 1) != 0;
                puVar10 = puVar10 - uVar14;
                puVar6 = (undefined1 *)(*param_1_c - uVar14);
                if (odd) {
                    puVar6 = puVar6 + uVar14;
                    puVar10 = puVar10 + uVar14;
                    *puVar6 = 0;
                    *puVar10 = 0;
                }
                if ((iVar12 = (int)uVar8 >> 1) != 0) {
                    do {
                        puVar6[uVar14] = 0;
                        puVar6 = puVar6 + uVar14 * 2;
                        puVar10[uVar14] = 0;
                        *puVar6 = 0;
                        puVar10 = puVar10 + uVar14 * 2;
                        *puVar10 = 0;
                        iVar12 = iVar12 + -1;
                    } while (iVar12 != 0);
                }
            }
            iVar12 = 0;
            iVar13 = 0;
            while (iVar13 < (int)(uVar8 - 2)) {
                byte *src = (byte *)(*param_2 + iVar12 + uVar14 + 1);
                puVar10 = (undefined1 *)(*param_1_c + iVar12 + uVar14 + 1);
                if (0 < (int)(uVar14 - 2)) {
                    iVar5 = src - 2;
                    puVar6 = puVar10 - 1;
                    if ((uVar14 & 1) != 0) {
                        iVar4 = iVar5[1];
                        b = iVar5[3];
                        iVar9 = iVar4 - b;
                        iVar5 = iVar5 + 1;
                        if (iVar9 < 0) {
                            iVar9 = b - iVar4;
                        }
                        if ((0xff < iVar9)) {
                            iVar9 = 0xff;
                        } else {
                            iVar9 = iVar9;
                        }
                        *++puVar6 = (char)iVar9;
                    }
                    for (n = (int)(uVar14 - 2) >> 1; n != 0; n = n + -1) {
                        iVar4 = iVar5[1];
                        b = iVar5[3];
                        iVar9 = iVar4 - b;
                        if (iVar9 < 0) {
                            iVar9 = b - iVar4;
                        }
                        iVar9 = (0xff < iVar9) ? 0xff : iVar9;
                        puVar6[1] = (char)iVar9;
                        pbVar1 = iVar5[2];
                        pbVar2 = iVar5[4];
                        iVar9 = pbVar1 - pbVar2;
                        iVar5 = iVar5 + 2;
                        if (iVar9 < 0) {
                            iVar9 = pbVar2 - pbVar1;
                        }
                        iVar9 = (0xff < iVar9) ? 0xff : iVar9;
                        puVar6 = puVar6 + 2;
                        *puVar6 = (char)iVar9;
                    }
                }
                iVar13 = iVar13 + 1;
                iVar12 = iVar12 + uVar14;
            }
            return 0;
        }
    }
    return uVar3;
}

