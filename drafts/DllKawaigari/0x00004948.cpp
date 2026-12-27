//@flags: O2
//! DllKawaigari:0x00004948 sub_DllKawaigari_00004948
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllKawaigari_00004948(int * param_2, int * param_1, int param_3) {
    int h0 = *param_1;
    uint uVar2;
    undefined1 *puVar11;
    uint uVar8;
    undefined1 *puVar3;
    undefined1 *puVar4;
    undefined1 *puVar12;
    byte *pbVar7;
    byte *pbVar13;
    int iVar5;
    int iVar6;
    int iVar9;
    int iVar10;
    s32 h6 = 1;
    int cols;
    puVar11 = (undefined1 *)*param_1;
    if (puVar11 != (undefined1 *)0x0) {
        param_3 = *param_2;
    }
    if (!(puVar11 != (undefined1 *)0x0 && param_3 != 0)) {
        return 0xffffffff;
    }
    int h7 = param_2[1];
    uVar2 = param_1[1];
    if (!((h7 == (int)uVar2) && (uVar8 = param_1[2], param_2[2] == (int)uVar8))) {
        return 0xffffffc8;
    }
    s32 h5 = uVar2 * (uVar8 - h6);
    puVar3 = puVar11 + h5;
    if (0 < (int)uVar2) {
        undefined1 * h2 = puVar11 - 1;
        puVar4 = puVar3 - 1;
        puVar12 = h2;
        if ((uVar2 & 1) != 0) {
            puVar4 = puVar4 + 1;
            *puVar4 = 0;
            puVar12 = puVar12 + 1;
            *puVar12 = 0;
        }
        for (iVar5 = (int)uVar2 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar4[1] = 0;
            puVar12[1] = 0;
            puVar4 = puVar4 + 2;
            *puVar4 = 0;
            puVar12 = puVar12 + 2;
            *puVar12 = 0;
        }
    }
    int * h3 = param_1;
    s32 h4 = uVar2 - 1;
    puVar11 = (undefined1 *)(*h3 + (h4));
    if (0 < (int)uVar8) {
        puVar3 = (undefined1 *)(h0 - uVar2);
        puVar11 = puVar11 - uVar2;
        if ((uVar8 & 1) != 0) {
            puVar3 = puVar3 + uVar2;
            puVar11 = puVar11 + uVar2;
            *puVar3 = 0;
            *puVar11 = 0;
        }
        for (iVar5 = (int)uVar8 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar3[uVar2] = 0;
            puVar3 = puVar3 + uVar2 * 2;
            puVar11[uVar2] = 0;
            *puVar3 = 0;
            puVar11 = puVar11 + uVar2 * 2;
            *puVar11 = 0;
        }
    }
    iVar10 = 0;
    iVar5 = 0;
    if (0 < ((int)(uVar8 - 2))) {
        cols = (int)(uVar2 - 2);
        do {
            puVar11 = (undefined1 *)(*h3 + iVar5 + uVar2 + 1);
            pbVar13 = (byte *)(*param_2 + iVar5 + uVar2 + 1);
            if (0 < cols) {
                byte * h1 = pbVar13 - uVar2;
                iVar9 = cols;
                pbVar7 = pbVar13 + uVar2;
                pbVar13 = h1;
                do {
                    iVar6 = (int)((uint)*pbVar13++ - (uint)*pbVar7++);
                    if (iVar6 < 0) {
                        *puVar11 = 0;
                    } else if (iVar6 <= 0xFF) {
                        *puVar11 = (unsigned char)iVar6;
                    } else {
                        *puVar11++ = 0xff;
                        continue;
                    }
                    puVar11++;
                } while (--iVar9 != 0);
            }
            iVar10 = iVar10 + 1;
            iVar5 = iVar5 + uVar2;
        } while (((int)(uVar8 - 2)) > iVar10);
    }
    return 0;
}
