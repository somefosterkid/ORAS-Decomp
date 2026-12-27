extern char data_DllField_000F1410[];
//@flags: fpregO2
//! DllField:0x00098078 sub_DllField_00098078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 _ZnajP17Unk_DllField_Heap(...);
extern "C" int sub_DllField_000001F8(...);
extern "C" undefined4 sub_DllField_00000280(...);
extern "C" undefined4 sub_DllField_00000560(int, int, int, int, int);
extern "C" undefined4 sub_DllField_00001340(...);
extern "C" int sub_DllField_00001988(...);
extern "C" int sub_DllField_000048B8(...);
//! DllField:0x00098078 sub_DllField_00098078
extern "C" void sub_DllField_00098078(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8, undefined8 param_9,undefined4 param_10)
{
    undefined4 *param_1_c = param_1;
    undefined4 uVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    uVar1 = sub_DllField_00000560(param_2,0x228,0x8a00,0,0);
    param_1_c[0x20] = uVar1;
    uVar1 = sub_DllField_00000560(param_3,0x229,0x40000,0,0);
    *param_1_c = param_4;
    param_1_c[0x1e] = (int)param_7;
    param_1_c[0x1f] = ((undefined4)((ulonglong)param_6 >> 0x20));
    param_1_c[1] = (int)param_5;
    param_1_c[2] = (int)((ulonglong)param_5 >> 0x20);
    param_1_c[3] = (int)param_6;
    param_1_c[4] = ((undefined4)((ulonglong)param_6 >> 0x20));
    param_1_c[5] = (int)param_7;
    param_1_c[0x21] = uVar1;
    *(undefined1 *)(param_1_c + 0x14) = 0;
    param_1_c[0x16] = 0;
    param_1_c[0x17] = 0;
    param_1_c[0x18] = 0;
    param_1_c[0x13] = 0;
    *(undefined1 *)(param_1_c + 0x19) = 1;
    param_1_c[6] = (int)((ulonglong)param_7 >> 0x20);
    *(undefined1 *)((int)param_1_c + 0x65) = 1;
    param_1_c[7] = (int)param_8;
    param_1_c[8] = (int)((ulonglong)param_8 >> 0x20);
    param_1_c[9] = (int)param_9;
    param_1_c[10] = (int)((ulonglong)param_9 >> 0x20);
    param_1_c[0xb] = param_10;
    iVar2 = sub_DllField_000001F8(0xc,param_1_c[0x20]);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_00000280(iVar2,param_1_c[0x20]);
    }
    param_1_c[0x22] = 0;
    iVar2 = sub_DllField_000001F8(0xc,param_1_c[0x21]);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_00000280(iVar2,param_1_c[0x21]);
    }
    param_1_c[0x23] = 0;
    uVar1 = sub_DllField_00001340(param_1_c[0x20],0x1000,0x80);
    param_1_c[0x61] = uVar1;
    uVar1 = sub_DllField_00001340(param_1_c[0x20],0x40,4);
    param_1_c[99] = uVar1;
    uVar1 = _ZnajP17Unk_DllField_Heap(0xc,param_1_c[0x20]);
    param_1_c[0x5a] = uVar1;
    uVar3 = 0;
    do {
        uVar1 = (u16)sub_DllField_00001340(param_1_c[0x21],*(undefined4 *)(uVar3 * 4 + data_DllField_000F1410),0x80);
        s32 h0 = uVar3 * 4;
        *(undefined4 *)(param_1_c[0x5a] + h0) = uVar1;
        param_1_c[uVar3 + 0x5e] = 0;
        uVar4 = uVar3 + 1;
        uVar3 = uVar4;
    } while (uVar4 < 3);
    sub_DllField_00001988(param_1_c[0x1e], param_1_c[0x20], 0x10b, 0);
    uVar1 = (**(code **)(*(int *)param_1_c[0x20] + 0x34))((int *)param_1_c[0x20]);
    sub_DllField_000048B8(param_1_c[0x1e],0x10b,uVar1,param_1_c[0x20]);
    return;
}

