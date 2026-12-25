//! 0x004711F4 sub_main_004711F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_004719A4(int param_1,int param_2,uint param_3);
extern "C" int sub_main_0048AF80(uint param_1);
//! 0x004711F4 sub_main_004711F4
static inline void TwinHeld(int param_1, int kHeld)
{
  *(undefined1 *)(param_1 + 0x334) = kHeld;
}

extern "C" void sub_main_004711F4(int param_1)
{
    u8 cVar1;
    undefined1 uVar2;
    char cVar3;
    int iVar4;
    int iVar5;
    char cVar6;
    cVar6 = '\0';
    iVar4 = *(int *)(param_1 + 0x448);
    cVar3 = *(char *)(param_1 + 0x32c);
    iVar5 = 0;
    if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar5 != 0) {
        cVar6 = *(char *)(0x1FE + iVar5);
    }
    cVar1 = *(char *)(param_1 + 0x334);
    if (cVar1 == '\0') {
        iVar5 = 0;
        if (cVar3 != '\0') {
            iVar5 = *(int *)(param_1 + 0x20);
        }
        if (cVar3 == '\0' || iVar5 == 0) {
            return;
        }
        if ((*(short *)(iVar5 + 0x4a) - 2U & 0xff) != 0) {
            return;
        }
        *(undefined1 *)(param_1 + 0x334) = 1;
        iVar5 = sub_main_0048AF80(0xf0);
        {
            int *at_2 = (int *)(param_1 + 0x330);
            *at_2 = iVar5 + 0xf0;
        }
        return;
    }
    iVar5 = 0;
    if (cVar3 != '\0') {
        iVar5 = *(int *)(param_1 + 0x20);
    }
    if ((cVar3 == '\0' || iVar5 == 0) || ((*(short *)(iVar5 + 0x4a) - 2U & 0xff) != 0)) {
        if (cVar1 == '\x02') {
            s32 none = -1;
            if (*(char *)(param_1 + 0x341) != '\0') {
                for (iVar5 = 0; iVar5 < 3; iVar5++) {
                    sub_main_004719A4(param_1,none,iVar5);
                }
            }
            *(undefined1 *)(param_1 + 0x334) = 0;
        } else {
            *(undefined1 *)(param_1 + 0x334) = 0;
        }
        return;
    }
    if (cVar1 == '\x01') {
        if (*(char *)(param_1 + 0x339) == '\0') {
            return;
        }
        iVar5 = (!(*(char *)(param_1 + 0x3f5) == '\0')) ? *(int *)(param_1 + 0x330) + -2 : *(int *)(param_1 + 0x330) + -1;
        *(int *)(param_1 + 0x330) = iVar5;
        if (0 <= iVar5) {
            return;
        }
        *(undefined1 *)(param_1 + 0x334) = 2;
        *(undefined4 *)(param_1 + 0x330) = 0;
        return;
    }
    if (cVar1 != '\x02') {
        return;
    }
    u8 tbl[12] = { 1, 1, 2, 2, 1, 1, 0, 0, 0, 0, 0, 0 };
    uVar2 = tbl[*(int *)(param_1 + 0x330)];
    if (*(char *)(param_1 + 0x341) != '\0') {
        for (iVar5 = 0; iVar5 < 3; iVar5++) {
            int arg1_2 = iVar5;
            sub_main_004719A4(param_1,uVar2,arg1_2);
        }
    }
    if (*(char *)(param_1 + 0x3f5) == '\0') {
        iVar5 = *(int *)(param_1 + 0x330) + 1;
        *(int *)(param_1 + 0x330) = iVar5;
    } else {
        iVar5 = *(int *)(param_1 + 0x330);
        if (cVar6 == '\0') {
            iVar5 = iVar5 + 2;
            *(int *)(param_1 + 0x330) = iVar5;
        }
    }
    if (iVar5 < 9) {
        return;
    }
    {
        s32 none = -1;
        if (*(char *)(param_1 + 0x341) != '\0') {
            for (iVar5 = 0; iVar5 < 3; iVar5++) {
                sub_main_004719A4(param_1,none,iVar5);
            }
        }
    }
    iVar5 = sub_main_0048AF80(0xf0);
    *(int *)(param_1 + 0x330) = iVar5 + 0xf0;
    TwinHeld(param_1, 1);
}
