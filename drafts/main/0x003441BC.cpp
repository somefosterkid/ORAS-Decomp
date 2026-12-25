//@flags: fpreg
//! 0x003441BC sub_main_003441BC
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016BD7C(undefined4 *param_1,int param_2);
extern "C" int sub_main_0033D7C4(void);
extern "C" int sub_main_0033FC20(int param_1);
extern "C" int sub_main_00368E14(int param_1, undefined4 *param_2);
extern "C" int sub_main_0036A488(int param_1, undefined4 *);
extern "C" void sub_main_0047D8A8(void);
#include "RemovedCall.h"
extern "C" undefined4 sub_main_003441BC(u8 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    undefined4 auStack[4];
    iVar3 = *(int *)(param_1 + 0x24);
    int iVar3_l = iVar3;
    iVar1 = sub_main_0033FC20(iVar3_l);
    if (*(int *)(iVar3_l + 0x13c) != 0) {
        sub_main_0033D7C4();
    }
    if (**(int **)(iVar3_l + 0x158) != 0) {
        sub_main_0047D8A8();
    }
    if (iVar1 == 1) {
        iVar1 = *(int *)(param_1 + 0x1c);
        uVar2 = sub_removedRet(*(int *)(*(int *)(iVar1 + 0x14) + 0x38));
        undefined4 *p = (undefined4 *)(param_1 + 0x2c);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        sub_main_0016BD7C(auStack, uVar2);
        memcpy(p + 2, auStack, 16);
        sub_main_0036A488(iVar1, p);
    } else if (iVar1 == 2) {
        int iVar4 = *(int *)(param_1 + 0x1c);
        undefined4 *q;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        {
            u8 *sb0 = param_1 + 0x2C;
            
            *(undefined4 *)(sb0 + 0x4) = 0;
            *(undefined4 *)(sb0 + 0x8) = 0;
            *(undefined4 *)(sb0 + 0xC) = 0;
            *(undefined4 *)(sb0 + 0x10) = 0;
            *(undefined4 *)(sb0 + 0x14) = 0;
            *(undefined4 *)(sb0 + 0x18) = 0;
            *(undefined4 *)(sb0 + 0x1C) = 0;
            q = (undefined4 *)(sb0 + 0x0);
            {
                u64 pair = ((u64)3 << 32) | (u32)(**(int **)(*(int *)(iVar4 + 0x14) + 0x1c) + 0x3418);
                memcpy(q, &pair, 8);
            }
            *(undefined4 *)(sb0 + 0x14) = *(undefined4 *)(sb0 + 0x100);
        }
        *((undefined1 *)q + 0x1c) = 0;
        *((undefined1 *)q + 0x10) = 0;
        sub_main_00368E14(iVar4, q);
    } else if (iVar1 == 3) {
        return 1;
    }
    return 0;
}
