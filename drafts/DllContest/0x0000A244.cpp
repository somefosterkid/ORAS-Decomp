//! DllContest:0x0000A244 sub_DllContest_0000A244
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllContest_0000B334(int param_1,byte param_2,int param_3,undefined4 param_4);
extern u8 data_DllContest_00014000[];
//! DllContest:0x0000A244 sub_DllContest_0000A244
extern "C" void sub_DllContest_0000A244(Unk_DllContestVtable_000150D0 *param_1,int param_2,int param_3,int param_4)
{
    int param_3_c13;
    int param_4_c64 = param_4;
    int iVar1;
    int *piVar2;
    int iVar3;
    iVar1 = *(int *)((*(int *)&param_1->m_74) + param_4 * 0x10);
    if (iVar1 + param_2 <= 0xA0) {
        if (iVar1 + param_2 < -0xa0) {
            param_2 = -0xa0 - iVar1;
        }
    } else {
        param_2 = 0xa0 - iVar1;
    }
    iVar3 = (param_2 / 10);
    Unk_DllContestVtable_000150D0 *param_1_s = param_1;
    param_3_c13 = param_3;
    {
        int param_3_t99 = param_3_c13;
        sub_DllContest_0000B334 ((*(undefined4 *)&param_1_s->m_6c),*(undefined1 *)(data_DllContest_00014000 + param_3_t99),iVar3,4);
    }
    int param_4_c64_t25 = param_4_c64;
    piVar2 = (int *)((*(int *)&param_1_s->m_74) + param_4_c64_t25 * 0x10);
    iVar1 = *piVar2;
    if (iVar1 + param_2 <= 0xA0) {
        if (iVar1 + param_2 < -0xa0) {
            param_2 = -0xa0 - iVar1;
        }
    } else {
        param_2 = 0xa0 - iVar1;
    }
    *piVar2 = iVar1 + param_2;
    if (0 < iVar3) {
        iVar1 = (*(int *)&param_1_s->m_84);
        *(undefined4 *)(iVar1 + 0xe8) = 0;
        *(undefined4 *)(iVar1 + 0xb0) = 0;
        *(undefined4 *)(iVar1 + 0xb8) = 0;
        *(undefined1 *)(iVar1 + 0xd0) = 0;
        int iVar3_t71 = iVar3;
        *(int *)(iVar1 + 0xac) = iVar3_t71;
        *(undefined4 *)(iVar1 + 0xb4) = 4;
        *(undefined4 *)(iVar1 + 0xd4) = 0;
    }
    return;
}

