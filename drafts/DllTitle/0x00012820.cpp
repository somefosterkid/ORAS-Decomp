//@flags: fpreg
//! DllTitle:0x00012820 sub_DllTitle_00012820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000198(...);
extern "C" int sub_DllTitle_00000320(...);
extern "C" double sub_DllTitle_00000358(...);
extern "C" int sub_DllTitle_00000360(...);
extern "C" int sub_DllTitle_00000368(...);
extern "C" int sub_DllTitle_00000370(...);
extern "C" int sub_DllTitle_00000378(...);
extern "C" int sub_DllTitle_00000380(...);
extern "C" int sub_DllTitle_00000388(...);
extern "C" int sub_DllTitle_00000390(...);
extern "C" int sub_DllTitle_00000398(...);
extern "C" int sub_DllTitle_000003A0(...);
extern "C" int sub_DllTitle_000003A8(...);
extern "C" int sub_DllTitle_000003B0(...);
extern "C" int sub_DllTitle_000003B8(...);
extern "C" int sub_DllTitle_000003C0(...);
extern "C" int sub_DllTitle_000003C8(...);
extern "C" int sub_DllTitle_000003D0(...);
extern "C" int sub_DllTitle_000003D8(...);
extern "C" int sub_DllTitle_000003E0(...);
extern "C" s32 sub_DllTitle_0001C6CC(...);
extern u32 data_DllTitle_00022DDC[];
//! DllTitle:0x00012820 sub_DllTitle_00012820
extern "C" undefined4 sub_DllTitle_00012820(undefined4 *param_1)
{
    short sVar1;
    short sVar2;
    s32 cVar3;
    int iVar4;
    undefined4 uVar5;
    int iVar7;
    undefined4 uVar8;
    int iVar6;
    s16 uVar9;
    u16 uVar10;
    uint uVar11;
    uint uVar12;
    undefined4 *puVar13;
    bool bVar14;
    double dVar15;
    double dVar16;
    undefined4 auStack_c8[14];
    undefined4 auStack_90[8];
    undefined4 uStack_60;
    undefined4 uStack_54;
    uint uStack_50;
    int aiStack_4c [4];
    undefined4 uStack_3c;
    int iStack_38;
    iVar4 = param_1[0x16];
    iVar7 = param_1[0x17];
    if (iVar4 == iVar7) {
        return 1;
    }
    sub_DllTitle_00000320();
    dVar16 = (double)sub_DllTitle_00000358(iVar4);
    uVar11 = 0;
    undefined4 uStack_5c;
    if (iVar4 != iVar7) {
        do {
            uVar12 = param_1[0x17] + uVar11 & 3;
            (**(code **)(*(int *)param_1[uVar12 * 5 + 2] + 0x10)) ((int *)param_1[uVar12 * 5 + 2],aiStack_4c);
            if ((*(char *)(param_1 + uVar12 * 5 + 6) == '\0') && (0 < aiStack_4c[0])) {
                if (*(char *)((int)param_1 + 7) != '\x01') {
                    iVar4 = aiStack_4c[0];
                    if (*(uint *)(param_1[uVar12 * 5 + 3] + 8) < 2) {
                        iVar4 = aiStack_4c[0] + 1 >> 1;
                    }
                    (**(code **)(*(int *)param_1[uVar12 * 5 + 2] + 0x18)) ((int *)param_1[uVar12 * 5 + 2],auStack_c8);
                    if ((iVar4 < 3) || (*(char *)((int)param_1 + 6) != '\x01')) {
                        puVar13 = auStack_c8;
                    } else {
                        cVar3 = sub_DllTitle_0001C6CC(*param_1,auStack_c8,auStack_90);
                        puVar13 = auStack_90;
                        if (cVar3 != '\0') {
                            return 0;
                        }
                    }
                    bVar14 = *(char *)((int)param_1 + 5) == '\x01';
                    uVar8 = puVar13[3];
                    uVar9 = puVar13[4];
                    uVar10 = puVar13[5];
                    if (bVar14) {
                        iVar4 = 0;
                    }
                    if (!bVar14) {
                        iVar4 = 1;
                    }
                    uStack_3c = 0;
                    uStack_50 = (uint)*(byte *)(param_1 + 1);
                    uVar11 = puVar13[6];
                    uStack_60 = param_1[uVar12 * 5 + 4];
                    sVar2 = (short)uVar11;
                    iVar7 = puVar13[7];
                    uStack_54 = *puVar13;
                    iVar7 = puVar13[7];
                    uStack_5c = puVar13[1];
                    auStack_c8[11] = puVar13[2];
                    iStack_38 = iVar4;
                    sub_DllTitle_00000360(auStack_c8[11]);
                    do {
                        iVar4 = sub_DllTitle_00000368(auStack_c8[11]);
                    } while (iVar4 != 0);
                    iVar4 = sub_DllTitle_00000370(*data_DllTitle_00022DDC);
                    if (iVar4 < 0) {
                        sub_DllTitle_00000198(iVar4);
                    }
                    sub_DllTitle_00000378(1);
                    sub_DllTitle_00000380(uStack_3c);
                    sub_DllTitle_00000388(0);
                    sub_DllTitle_00000390(iStack_38);
                    sub_DllTitle_00000398(1);
                    sub_DllTitle_000003A0((int)sVar2);
                    sub_DllTitle_000003A8((int)(short)iVar7);
                    sub_DllTitle_000003B0(uStack_50);
                    sub_DllTitle_000003B8(0xff);
                    sub_DllTitle_000003C0 (uStack_54,uVar11 * iVar7,(int)sVar2,(int)(short)((short)uVar8 - sVar2));
                    sVar1 = (short)(uVar11 / 2);
                    iVar4 = ((int)uVar11 / 2) * (iVar7 / 2);
                    sub_DllTitle_000003C8 (uStack_5c,iVar4,(int)sVar1,(int)(short)((short)uVar9 - (short)(uVar11 >> 1)));
                    sub_DllTitle_000003D0 (auStack_c8[11],iVar4,(int)sVar1,(int)(short)((short)uVar10 - (short)(uVar11 >> 1)));
                    sub_DllTitle_000003D8 (uStack_60,uVar11 * iVar7 * 4,(int)(short)(uVar11 << 5), (int)(short)(((short)uVar5 - sVar2) * 0x20));
                    sub_DllTitle_000003E0(sVar1);
                    *(undefined1 *)((int)param_1 + 7) = 1;
                    break;
                }
                s32 teq;
                if ((teq = ((iVar6 = sub_DllTitle_00000368(sVar1))) ^ 1, teq == 0)) {
                    return 1;
                }
                *(undefined1 *)(param_1 + uVar12 * 5 + 6) = 1;
                (**(code **)(*(int *)param_1[uVar12 * 5 + 2] + 0x1c))();
                *(undefined1 *)((int)param_1 + 7) = 0;
            }
            uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(iVar4 - iVar7));
    }
    sub_DllTitle_00000320();
    dVar15 = (double)sub_DllTitle_00000358(uVar11);
    *(double *)(param_1 + 0x18) = dVar15 - dVar16;
    return 1;
}

