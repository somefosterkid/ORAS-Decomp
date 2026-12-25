//! 0x002BDBBC sub_main_002BDBBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BE3A8(void *);
extern "C" int sub_main_002C25B4(u8 *);
extern "C" int sub_main_002C2640(u8 *);
static undefined4 sub_main_002BDBBC_body(u8 *param_1, uint param_2, s32 k0) {
    s16 uVar1;
    u8 *iVar2;
    u8 *iVar3;
    undefined4 uVar4;
    sub_main_002C25B4(param_1 + 0x160);
    uVar4 = 0;
    uVar1 = 0;
    do {
        if (*(ushort *)(param_1 + uVar1 * 0x18 + 0x40) == param_2) {
            uVar4 = 1;
            iVar3 = param_1 + uVar1 * 0x18;
            sub_main_002BE3A8((void *)(iVar3 + 0x38));
            *(short *)(iVar3 + 0x42) = (short)uVar1 + 1;
            iVar3 = param_1 + 0x160;
            sub_main_002C25B4(iVar3);
            if (param_2 == 0) {
                sub_main_002C2640(iVar3);
                *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
                sub_main_002C2640(param_1 + 0x160);
                return uVar4;
            }
            if (param_2 == 0xffff) goto LAB_002bda80;
            iVar2 = param_1 + 0x160;
            sub_main_002C25B4(iVar2);
            uVar1 = k0;
            goto LAB_002bda58;
        }
        uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xc);
    { sub_main_002C2640(param_1 + 0x160); return uVar4; }
LAB_002bda80:
    *(undefined2 *)(param_1 + param_2 * 2 + 4) = 0;
    sub_main_002C2640(iVar3);
    { *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1; sub_main_002C2640(param_1 + 0x160); return uVar4; }
    while (uVar1 = uVar1 + 1 & 0xff, uVar1 < 0x10) {
LAB_002bda58:
        if (*(ushort *)(param_1 + uVar1 * 2 + 6) == param_2) {
            param_2 = uVar1 + 1;
            sub_main_002C2640(iVar2);
            if (param_2 != 0) goto LAB_002bda80;
            sub_main_002C2640(iVar3);
            *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
            sub_main_002C2640(param_1 + 0x160);
            return uVar4;
        }
    }
    sub_main_002C2640(iVar2);
    sub_main_002C2640(iVar3);
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
    sub_main_002C2640(param_1 + 0x160);
    return uVar4;
}

extern "C" undefined4 sub_main_002BDBBC(u8 *param_1,uint param_2) {
    return sub_main_002BDBBC_body(param_1, param_2, 0);
}

