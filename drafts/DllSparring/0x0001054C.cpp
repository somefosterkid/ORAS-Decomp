//@flags: fpreg
//! DllSparring:0x0001054C sub_DllSparring_0001054C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparring_00000228(...);
extern "C" int sub_DllSparring_00000230(...);
extern "C" void sub_DllSparring_00009228(int param_1,int param_2,int param_3,int param_4,char param_5);
extern "C" int sub_DllSparring_0000AEC4(int *param_1,int param_2,int param_3);
static __forceinline int Step1(int iVar2, int iVar3, int iVar6, int &iVar7, const int &k1) {
    sub_DllSparring_00000228(*(undefined4 *)(iVar2 + 4),0,iVar3 + 0x78, 0);
            iVar7 = k1;
            if (!(iVar6 == 0)) {
                iVar6 = 0xb0;
            } else {
                iVar6 = 0x90;
            }
            sub_DllSparring_00000230(*(undefined4 *)(iVar2 + 4),0,iVar6 + iVar3,k1);
    return iVar6;
}
extern "C" void sub_DllSparring_0001054C(u8 *param_1,undefined4 param_2,int *param_3,int param_4)
{
    u8 *param_1_c2 = param_1;
    u8 *param_1_c = param_1_c2;
    s8 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    if (param_3[1] != -1) {
        sub_DllSparring_00009228 (*(undefined4 *)(param_1_c + 0x20),*param_3,param_3[1],(int)(*(char *)&param_3[2]), (int)*(char *)((int)param_3 + 9));
        return;
    }
    iVar3 = 0;
    iVar7 = param_4;
    do {
        iVar4 = *(int *)(param_1_c + 0x20);
        iVar5 = *param_3;
        iVar6 = (int)(*(char *)&param_3[2]);
        uVar1 = *(undefined1 *)((int)param_3 + 9);
        iVar2 = sub_DllSparring_0000AEC4(*(int **)(iVar4 + 0x6d8),1,iVar5);
        if ((iVar2 != 0) && (*(char *)(iVar4 + iVar5 * 0x1b4 + iVar3 * 0x28) == '\x01')) {
            int iVar4_in = iVar4;
            const int &k1 = 1;
            iVar2 = *(int *)(iVar4_in + 0x6d0);
            iVar6 = Step1(iVar2, iVar3, iVar6, iVar7, k1);
        }
        iVar2 = iVar3 + 1;
        param_4 = iVar4 + iVar5 * 0x1b4;
        iVar3 = param_4 + iVar3 * 0x28;
        *(undefined1 *)(iVar3 + 0x24) = 1;
        *(undefined4 *)(iVar3 + 4) = 2;
        *(undefined1 *)(iVar3 + 0x25) = uVar1;
        iVar3 = iVar2;
    } while (iVar2 < 8);
    return;
}

