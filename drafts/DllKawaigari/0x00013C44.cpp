//@flags: fpreg
//! DllKawaigari:0x00013C44 sub_DllKawaigari_00013C44
#include "types.h"
#include "Unk_Rec4104_DllKawaigari_00014088.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_000001B8(...);
extern "C" undefined1 sub_DllKawaigari_00013804(int, int);
extern "C" undefined4 sub_DllKawaigari_00014088(...);
extern "C" void sub_DllKawaigari_0001FCE0(...);
extern u32 * data_0001406C;
extern u32 * data_000E0318;
extern int data_0010CD48;
extern int data_000E0320;
extern int data_000E05D8;
extern int data_0010CD48;
extern int data_000E0320;
//! DllKawaigari:0x00013C44 sub_DllKawaigari_00013C44
extern "C" undefined4 sub_DllKawaigari_00013C44(int *param_1, int param_2, int param_3, int param_4, u8 *param_5)
{
    s8 k52 = 0xec;
    undefined1 *puVar1;
    undefined1 uVar2;
    undefined1 uVar2_c;
    int iVar3;
    undefined4 uVar4;
    int iVar5;
    s32 iVar6;
    int iVar7;
    uint uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    undefined1 *puVar12;
    undefined1 *puStack_1164;
    ushort auStack_1168 [2];
    Unk_Rec4104_DllKawaigari_00014088 rec_1160;
    undefined4 auStack_158[8];
    undefined4 auStack_f8 [24];
    undefined1 auStack_98 [36];
    undefined1 auStack_74 [60];
    rec_1160.m_4 = param_1[0x4e8];
    rec_1160.m_0 = (undefined2)param_1[0x4eb];
    rec_1160.m_2 = (undefined2)param_1[0x4ea];
    auStack_1168[0] = 0x40;
    auStack_1168[1] = 0x40;
    puStack_1164 = rec_1160.m_8;
    undefined2* a_55 = &rec_1160.m_0;
    puVar1 = puStack_1164;
    undefined1 *auStack_98_at = auStack_98;
    iVar3 = sub_DllKawaigari_00014088 (auStack_1168,&rec_1160.m_0,param_1[0x4ec] & 0xffffU | param_1[0x4ed] << 0x10, param_1[0x4ee] & 0xffffU | param_1[0x4ef] << 0x10,*data_0001406C, data_0001406C[1],auStack_98_at,auStack_74);
    puVar1 = puStack_1164;
    if (!(iVar3 == -1)) {
        uVar8 = (uint)auStack_1168[0];
        iVar6 = 0;
        iVar3 = *param_1;
        if (0 < *data_000E0318) {
            do {
                iVar9 = data_000E0320 + iVar6 * 0xc;
                iVar11 = *(int *)(iVar9 + 4);
                iVar7 = *(int *)(iVar9 + 8);
                iVar10 = *(int *)(data_000E0320 + iVar6 * 0xc);
                sub_DllKawaigari_000001B8(auStack_158,data_0010CD48 + 600,0x60);
                sub_DllKawaigari_000001B8(auStack_f8,(u8 *)&data_000E05D8,0x60);
                puVar12 = (undefined1 *)(iVar3 + iVar6);
                int iVar7_t21 = iVar7;
                uint uVar8_in = uVar8;
                iVar7 = (*(code *)auStack_f8[iVar7])(puVar1 + iVar11 * uVar8_in + iVar10);
                iVar9 = (*(code *)auStack_158[iVar7_t21])(puVar1 + uVar8_in * iVar11 + iVar10);
                iVar7 = (int)((ulonglong)((longlong)0x22B63CBF * (longlong)iVar7) >> 0x20);
                iVar9 = (int)((ulonglong)((longlong)0x22B63CBF * (longlong)iVar9) >> 0x20);
                iVar7 = (iVar7 >> 6) - (iVar7 >> 0x1f);
                iVar9 = (iVar9 >> 6) - (iVar9 >> 0x1f);
                uVar2 = sub_DllKawaigari_00013804(iVar9 * iVar9 + iVar7 * iVar7,0x10);
                uVar2_c = uVar2;
                *puVar12 = uVar2_c;
                iVar6 = iVar6 + 1;
            } while (iVar6 < *data_000E0318);
        }
        sub_DllKawaigari_0001FCE0(param_1 + 1,0,param_1[0x4e6]);
        iVar10 = param_4;
        iVar7 = param_2;
        iVar6 = data_0010CD48;
        iVar3 = data_0010CD48 * 3;
        iVar9 = data_000E0320;
        if (!(*(int *)param_1[0x4e6] <= 0)) {
            sub_DllKawaigari_0001FCE0(param_2 + 4,0,*(undefined4 *)(param_2 + 0x1398));
            sub_DllKawaigari_0001FCE0(param_3 + 4,0,*(undefined4 *)(param_3 + 0x1398));
            iVar11 = **(int **)(iVar7 + 0x1398);
            iVar5 = *(int *)param_1[0x4e6];
            iVar10 = param_3;
            iVar7 = **(int **)(iVar10 + 0x1398);
            int k37 = 8;
            if ((iVar10 = iVar11 * -0x37 + iVar5 * 0x21 + iVar7 * -k37) < iVar6) {
                
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)(iVar11 * -0xf + (iVar7 * -7) + iVar5 * 0xf)) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            } else if (!(iVar10 >= iVar3)) {
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)(iVar11 * -0x3f + iVar5 * 0x3d + iVar7 * -0x22)) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            } else {
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)(iVar5 * 0x67 + (iVar11 * -0x67) + iVar7 * -0x56)) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            }
            if (iVar3 < 0) {
                iVar3 = 0;
            } else if (iVar3 >= 0x32) {
                iVar3 = 0x31;
            }
            param_1[0x4e7] = iVar3;
        } else {
            sub_DllKawaigari_0001FCE0(param_4 + 4,0,*(undefined4 *)(param_4 + 0x1398));
            sub_DllKawaigari_0001FCE0(param_5 + 4,0,*(undefined4 *)(param_5 + 0x1398));
            int k95 = 0x1398;
            iVar10 = **(int **)(iVar10 + k95);
            iVar5 = *(int *)param_1[0x4e6];
            iVar11 = **(int **)(param_5 + 0x1398);
            iVar7 = -(iVar5 * 0x16 + iVar10 * 0xe + iVar11 * 0x1a);
            if (iVar7 < iVar6) {
                
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)(iVar10 * -0x5f + iVar5 * -0x9f + iVar11 * -k52) ) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            } else if (iVar7 < iVar3) {
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)-(iVar5 * 0xbb + iVar10 * 0x7a + iVar11 * 0x110)) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            } else {
                int iVar10_t99 = iVar10;
                iVar3 = (int)((ulonglong) ((longlong)iVar9 * (longlong)-(iVar5 * 0xf5 + iVar10_t99 * 0xb2 + iVar11 * 0x17d)) >> 0x20);
                iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
            }
            if (iVar3 <= 0x32) {
                iVar3 = 0x33;
            } else if (99 < iVar3) {
                iVar3 = 99;
            }
            param_1[0x4e7] = iVar3;
        }
        uVar4 = 0;
    } else {
        uVar4 = 0xfffffffd;
    }
    return uVar4;
}

