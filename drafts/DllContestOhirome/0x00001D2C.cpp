//@flags: fpreg
//! DllContestOhirome:0x00001D2C sub_DllContestOhirome_00001D2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContestOhirome_00000340(int, int);
extern "C" uint sub_DllContestOhirome_00000348(int);
extern "C" int sub_DllContestOhirome_00000350(...);
extern "C" int sub_DllContestOhirome_00001750(int param_1,undefined4 param_2);
extern u8 data_DllContestOhirome_00003000[];
extern u8 data_DllContestOhirome_00003054[];
extern u8 data_DllContestOhirome_00003064[];
extern ulonglong data_00002080;
//! DllContestOhirome:0x00001D2C sub_DllContestOhirome_00001D2C
static __forceinline void Piece1(int param_1, s32 val1, s32 val1_1, s32 val1_2) { if ( * ( char * ) ( param_1 + 0x14 ) == '\0' ) { int held1 = * ( int * ) ( * ( int * ) ( param_1 + 4 ) + 0x2c ) ; * ( undefined1 * ) ( held1 + 0xa0 ) = val1 ; * ( undefined4 * ) ( param_1 + 8 ) = val1_1 ; * ( undefined1 * ) ( param_1 + 0xc ) = val1_2 ; } }
extern "C" void sub_DllContestOhirome_00001D2C(int param_1)
{
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    uint uVar5;
    undefined1 uVar6;
    uint uVar7;
    uint uVar8;
    int *piVar12;
    int *piVar9;
    uint uVar10;
    int iVar11;
    float fVar16;
    int h5 = *(int *)(param_1 + 4);
    uint uVar15;
    int iVar13;
    float fVar14;
    float fVar17;
    ulonglong uVar18;
    uint auStack_58[8];
    iVar1 = h5;
    s32 h8 = 2;
    piVar9 = *(int **)(iVar1 + 0x1c);
    u32 h3 = *(int *)(iVar1 + 0x24);
    iVar13 = h3;
    if (*(int *)(param_1 + 8) != 0) {
        if (*(int *)(param_1 + 8) != 1) {
        } else if (*(char *)(*(int *)(iVar1 + 0x2c) + 4) == '\x01') {
            iVar1 = sub_DllContestOhirome_00001750(param_1,6);
            if (iVar1 != 0) {
                {
                }
                *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0xa0) = 1;
                *(undefined4 *)(param_1 + 8) = 0;
                *(undefined1 *)(param_1 + 0xc) = 2;
            }
        } else {
            undefined4 const &c0 = 0;
            *(undefined4 *)(param_1 + 8) = c0;
            *(undefined1 *)(param_1 + 0xc) = 2;
        }
        return;
    }
    auStack_58[0] = 0;
    auStack_58[1] = 0;
    auStack_58[h8] = 0;
    uVar18 = (ulonglong)data_00002080;
    auStack_58[3] = 0;
    auStack_58[4] = 0;
    auStack_58[5] = 0;
    auStack_58[6] = 0;
    uVar8 = 0;
    piVar12 = piVar9 + 0x33d;
    auStack_58[7] = 0;
    do {
        uVar10 = (uint)*(byte *)((int)piVar9 + uVar8 + 0xcf0);
        iVar2 = (**(code **)(*piVar9 + 0x180))(piVar9);
        iVar1 = ((int)data_DllContestOhirome_00003054);
        u32 h11 = uVar10 * 4 + 0x30;
        iVar11 = h11;
        int h1 = piVar9[0x33d];
        uVar3 = sub_DllContestOhirome_00000340 (*(undefined4 *)(h1 + iVar11), *(undefined1 *)(((int)data_DllContestOhirome_00003054) + iVar2 * 3));
        fVar16 = (float)(u32)(uVar3);
        iVar2 = (**(code **)(*piVar9 + 0x180))(piVar9);
        int arg2_1 = *(undefined1 *)(iVar2 * 3 + iVar1 + 1);
        uVar3 = sub_DllContestOhirome_00000340 (*(undefined4 *)(*piVar12 + iVar11),arg2_1);
        fVar17 = (float)(u32)(uVar3);
        iVar2 = (**(code **)(*piVar9 + 0x180))(piVar9);
        int arg1_1 = *(undefined1 *)(iVar2 * 3 + iVar1 + 2);
        int * h7 = piVar12;
        {
            uVar3 = (sub_DllContestOhirome_00000340 (*(undefined4 *)(*h7 + iVar11),arg1_1));
        }
        fVar14 = (float)(u32)(uVar3);
        uVar15 = (u32)(fVar16 + fVar17 * 0.5f + fVar14 * (float)uVar18);
        auStack_58[uVar8] = uVar15;
        uVar15 = sub_DllContestOhirome_00000348(*(undefined4 *)(*piVar12 + iVar11));
        iVar2 = (**(code **)(*piVar9 + 0x180))(piVar9);
        iVar1 = ((int)data_DllContestOhirome_00003000);
        if (*(ushort *)(((int)data_DllContestOhirome_00003064) + iVar2 * 2) == uVar15) {
            s32 h4 = auStack_58[uVar8];
            auStack_58[uVar8] = h4 + 0x14;
        }
        uVar15 = auStack_58[uVar8];
        uint *puVar4 = (uint *)(iVar13 + uVar10 * 8);
        *puVar4 = (u16)uVar15;
        iVar1 = iVar1 + (uint)*(byte *)(piVar9[0x33d] + 1) * 0x10;
        uVar7 = *(uint *)(iVar1 + 0xc);
        if (uVar15 > uVar7) {
            uVar6 = 3;
        } else {
            uVar7 = *(uint *)(iVar1 + 8);
            if (uVar15 > uVar7) {
                uVar6 = 2;
            } else if (*(uint *)(iVar1 + 4) < uVar15) {
                uVar6 = 1;
            } else {
                uVar6 = 0;
            }
        }
        *(undefined1 *)((int)puVar4 + 5) = uVar6;
        auStack_58[uVar8 + 4] = uVar10;
        uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
    uVar15 = 0;
    uVar8 = 1;
    do {
        uVar10 = auStack_58[uVar15];
        uVar5 = auStack_58[uVar8];
        if (uVar10 < uVar5) {
LAB_00001f70:;
            auStack_58[uVar15] = uVar5;
            u32 h0 = uVar15 + 4;
            u32 h9 = uVar8 + 4;
            auStack_58[uVar8] = uVar10;
            uVar10 = auStack_58[h0];
            auStack_58[h0] = auStack_58[h9];
            auStack_58[h9] = uVar10;
        } else if ((uVar10 == uVar5) && (uVar10 = sub_DllContestOhirome_00000350 (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 8),100), uVar10 < 0x32)) {
            uVar5 = auStack_58[uVar8];
            uVar10 = auStack_58[uVar15];
            goto LAB_00001f70;
        }
        uVar6 = (undefined1)uVar7;
        uVar8 = uVar8 + 1;
        while (4 < uVar8) {
            uint h2 = auStack_58[0];
            s32 h6 = uVar15 + 1;
            s32 h10 = h6;
            if (3 < h10) {
                *(undefined1 *)(iVar13 + auStack_58[4] * 8 + 4) = 0;
                if (auStack_58[1] != auStack_58[0]) {
                    uVar6 = 1;
                }
                iVar1 = iVar13 + auStack_58[5] * 8;
                if (!(auStack_58[1] != auStack_58[0])) {
                    *(undefined1 *)(iVar1 + 4) = 0;
                } else {
                    *(undefined1 *)(iVar1 + 4) = uVar6;
                }
                if (auStack_58[2] == h2) {
                    *(undefined1 *)(iVar13 + auStack_58[6] * 8 + 4) = 0;
                } else {
                    *(undefined1 *)(iVar13 + auStack_58[6] * 8 + 4) = 1;
                }
                *(bool *)(iVar13 + auStack_58[7] * 8 + 4) = auStack_58[3] != auStack_58[0];
                *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                return;
            }
            uVar8 = uVar15 + 2;
            uVar15 = uVar15 + 0x24;
        }
    } while (true);
}

