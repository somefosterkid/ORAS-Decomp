//@flags: fpreg
//! DllContest:0x0000ECCC sub_DllContest_0000ECCC
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000220(...);
extern "C" int sub_DllContest_00000340(...);
//! DllContest:0x0000ECCC sub_DllContest_0000ECCC
extern "C" void sub_DllContest_0000ECCC(Unk_DllContestVtable_00015130 *param_1)
{
    u32 bVar1;
    u8 *iVar2;
    u32 bVar3;
    u8 *iVar4;
    undefined4 uVar5;
    uint uVar6;
    int * h6 = (int *)&param_1->m_cf4;
    uint uVar7;
    uint uVar8;
    uint uVar9;
    u8 *iVar10;
    if (*(char *)((*h6) + 4) == '\x01') {
        for (uint i = 1; i < 4; i++) {
            for (uint j = i + 1; j < 5; j++) {
                s32 rhs = i;
                bVar1 = *(byte *)(((u8 *)param_1) + rhs + 0xce9);
                bVar3 = *(byte *)(((u8 *)param_1) + j + 0xce9);
                u8 * h5 = (u8 *)param_1;
                if (*(byte *)((*(int *)&param_1->m_cf4) + (uint)bVar1 * 0xc + 0x35) > *(byte *)((*(int *)&param_1->m_cf4) + (uint)bVar3 * 0xc + 0x35)) {
                    *(byte *)(((u8 *)param_1) + i + 0xce9) = bVar3;
                    *(byte *)(((u8 *)param_1) + j + 0xce9) = bVar1;
                    {
                        u8* a_47 = ((u8 *)param_1);
                        sub_DllContest_00000220(a_47, i & 0xff, j & 0xff, bVar3);
                    }
                    u8 * h8 = h5;
                    iVar4 = (h8) + j * 4;
                    u8 * h3 = iVar4 + 0xcb8;
                    iVar2 = (h8) + i * 4;
                    uVar5 = *(undefined4 *)(iVar2 + 0xcb8);
                    *(undefined4 *)(iVar2 + 0xcb8) = *(undefined4 *)(iVar4 + 0xcb8);
                    *(undefined4 *)(h3) = uVar5;
                }
            }
        }
    }
    uVar8 = 1;
    do {
        uVar9 = uVar8 + 1;
        uint h4 = uVar8;
        if (uVar9 < 5) {
            uint rhs_2 = h4;
            iVar2 = ((u8 *)param_1) + rhs_2;
            iVar4 = ((u8 *)param_1) + uVar8 * 4;
            do {
                iVar10 = ((u8 *)param_1) + uVar9;
                bVar1 = *(byte *)(iVar2 + 0xce9);
                bVar3 = *(byte *)(iVar10 + 0xce9);
                uVar7 = *(uint *)((*(int *)&param_1->m_cf4) + (uint)bVar1 * 4 + 0x74);
                uVar6 = *(uint *)((*(int *)&param_1->m_cf4) + (uint)bVar3 * 4 + 0x74);
                if (uVar7 < uVar6) {
LAB_0000edc0:
                    *(byte *)(iVar2 + 0xce9) = bVar3;
                    *(byte *)(iVar10 + 0xce9) = bVar1;
                    Unk_DllContestVtable_00015130 * param_1_in = param_1;
                    s32 h7 = uVar9 & 0xff;
                    u8 * h2 = (u8 *)param_1;
                    sub_DllContest_00000220(((u8 *)param_1_in),uVar8 & 0xff,h7);
                    iVar10 = (h2) + uVar9 * 4;
                    uVar5 = *(undefined4 *)(iVar4 + 0xcb8);
                    u8 * h1 = iVar4;
                    u8 * iVar4_t22 = h1;
                    undefined4 * h0 = (undefined4 *)(iVar10 + 0xcb8);
                    *(undefined4 *)(iVar4_t22 + 0xcb8) = *h0;
                    *(undefined4 *)(iVar10 + 0xcb8) = uVar5;
                } else if ((uVar7 == uVar6) && (uVar6 = sub_DllContest_00000340 (*(undefined4 *)(*(int *)(*(int *)(((u8 *)param_1) + 0xcac) + 0x40) + 8), 100), uVar6 < 0x32)) {
                    bVar1 = *(byte *)(iVar2 + 0xce9);
                    bVar3 = *(byte *)(iVar10 + 0xce9);
                    goto LAB_0000edc0;
                }
                uVar9 = uVar9 + 1;
            } while (uVar9 < 5);
        }
        uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
}

