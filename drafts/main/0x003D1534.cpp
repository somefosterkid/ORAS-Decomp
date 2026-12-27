//! 0x003D1534 sub_main_003D1534
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019C360(int);
extern "C" undefined4 sub_main_0019C368(int);
extern "C" int sub_main_0019C370(int, int);
extern "C" int sub_main_0019C378(int, int, int);
extern "C" int sub_main_0019C380(int);
extern "C" undefined8 sub_main_004D85F8(int, int);
extern "C" void sub_main_003D1534(int param_1, undefined4 * param_2, s32 unused) {
    byte cVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    undefined4 uVar5;
    uint uVar6;
    bool bVar7;
    undefined8 uVar8;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    *(undefined2 *)param_2 = *(undefined2 *)(param_1 + 0xf0);
    uVar5 = *(undefined4 *)(*( u8 * *)(param_1 + 0x60) + 0x1c);
    param_2[4] = param_1;
    param_2[2] = uVar5;
    int param_1_in = param_1;
    iVar2 = sub_main_0019C360(param_1_in);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(iVar2 + 0x24);
    param_2[1] = param_2[1] | 0x49;
    uVar5 = sub_main_0019C368(iVar2);
    iVar3 = sub_main_0019C370(iVar2,uVar5);
    if (iVar3 == 0) {
        uVar5 = sub_main_0019C368(iVar2);
        iVar3 = sub_main_0019C378(iVar2,uVar5,0);
        if (iVar3 != 0) {
            goto LAB_003d1304;
        }
    } else {
LAB_003d1304:
        param_2[1] = param_2[1] | 0x20;
    }
    uVar6 = *(uint *)(*( u8 * *)(iVar2 + 0xc) + 0x148);
    uVar5 = *(undefined4 *)(param_2[2] + 0x28);
    uint uVar6_s = uVar6;
    uVar8 = sub_main_004D85F8(uVar5,0);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = (*(ushort *)((int)uVar8 + 0x20) & 0x400) != 0;
    if (bVar7) {
        uVar4 = uVar6 >> 0x18;
    }
    if (!((!bVar7 || uVar4 == 0x91) || (uVar4 == 0x86 || uVar4 == 0x92))) {
        cVar1 = *(char *)(param_2 + 3);
        if (((cVar1 == '\x04' || cVar1 == '\r') || (((cVar1 == '\x0e' || cVar1 == '\x0f' || (cVar1 == '\x10' || cVar1 == '\x11')) || (cVar1 == '\x12' || cVar1 == '\x13')))) || ((cVar1 == '\x05' || cVar1 == '\x06' || ((cVar1 == '\a' || cVar1 == '\b') || cVar1 == '\t')))) {
            goto LAB_003d144c;
        }
        if ((uVar4 != 0x6d && uVar4 != 0x6e) && uVar4 != 0x61) {
            param_2[1] = param_2[1] | 0x300;
            goto LAB_003d13e0;
        }
        if (cVar1 == '\x01') {
            uVar4 = param_2[1] | 0x100;
        } else {
            if (cVar1 != '\x02') {
                goto LAB_003d13e0;
            }
            uVar4 = param_2[1] | 0x200;
        }
        param_2[1] = uVar4;
    } else {
LAB_003d13e0:
        cVar1 = *(char *)(param_2 + 3);
        if (((cVar1 != '\0' && cVar1 != '\x03') && (cVar1 != '\f' && cVar1 != '\x01')) && (cVar1 != '\x02' && cVar1 != '\v')) {
            goto LAB_003d144c;
        }
    }
    undefined4 uVar5_in = uVar5;
    iVar3 = sub_main_004D85F8(uVar5_in,0);
    bVar7 = (*(uint *)(iVar3 + 0x28) & 0x2000) != 0;
    uVar4 = 0;
    if (bVar7) {
        uVar4 = uVar6_s >> 0x18;
    }
    if ((bVar7 && uVar4 != 0x6d) && (uVar4 != 0x6e && uVar4 != 0x61)) {
        param_2[1] = param_2[1] | 2;
    }
LAB_003d144c:
    cVar1 = *(char *)(param_2 + 3);
    if ((((cVar1 != '\x05' && cVar1 != '\x06') && (cVar1 != '\a' && cVar1 != '\b')) && (cVar1 != '\x10' && cVar1 != '\x11')) && ((cVar1 != '\x12' && cVar1 != '\x13') && cVar1 != '\t')) {
        undefined4 arg1_0 = uVar5;
        iVar3 = sub_main_004D85F8(arg1_0,0);
        bool bBit1 = ((*(ushort *)(iVar3 + 0x20) & 0x1000) >> 0xc) != 0;
        if (bBit1) {
            param_2[1] = param_2[1] | 0x10;
        }
    }
    undefined4 a_49 = uVar5;
    iVar3 = sub_main_004D85F8(a_49,0);
    bool bBit2 = ((*(ushort *)(iVar3 + 0x20) & 0x2000) >> 0xd) != 0;
    if (bBit2) {
        param_2[1] = param_2[1] | 0x80;
    }
    iVar2 = sub_main_0019C380(iVar2);
    if (iVar2 == 0) {
        param_2[1] = param_2[1] | 4;
    }
    return;
}

