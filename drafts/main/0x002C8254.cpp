//! 0x002C8254 sub_main_002C8254
#include "types.h"
#include "main/Unk_Record2CA1AC.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" undefined4 sub_main_00125918(...);
extern "C" int sub_main_002C9278(...);
extern "C" bool sub_main_002C96F0(...);
extern "C" int sub_main_002CA1AC(...);
extern "C" int sub_main_002CAAE4(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_002C8254(u8 *param_1,u8 *param_2,undefined4 param_3,undefined1 *param_4,undefined4 param_5)
{
    undefined4 param_5_c = param_5;
    undefined1 *param_4_c = param_4;
    bool bVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    undefined1 auStack_30 [4];
    undefined4 uStack_2c;
    if (param_2 == 0) {
        uVar2 = 8;
        sub_main_00125918(uVar2);
        return;
    }
    bVar1 = sub_main_002C96F0((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
    if (!bVar1) {
        uVar2 = 0x1a;
        sub_main_00125918(uVar2);
        return;
    }
    iVar3 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)(param_1 + 0xc));
    auStack_30[0] = 0;
    iVar4 = sub_main_0011A1CC(&uStack_2c);
    if (iVar4 < 0) {
        undefined4 auStack_28 [2];
        iVar4 = sub_main_0011A198(auStack_28);
        if (iVar4 < 0) goto LAB_002c8144;
        iVar3 = sub_main_002CAAE4(auStack_28[0],param_1 + 0xc,iVar3 + 1,param_3,auStack_30,param_5_c);
    }
    else {
        iVar3 = sub_main_002C9278(uStack_2c,param_1 + 0xc,iVar3 + 1,param_3,auStack_30,param_5_c);
    }
    if (-1 < iVar3) {
        sub_main_002CA1AC((Unk_Record2CA1AC *)(param_2 + 8));
    }
LAB_002c8144:
    if (param_4_c != (undefined1 *)0x0) {
        *param_4_c = auStack_30[0];
    }
    return;
}

