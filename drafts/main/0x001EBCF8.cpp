//@flags: fpreg
//! 0x001EBCF8 sub_main_001EBCF8
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" u8 data_main_00101C90[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" int sub_main_00101C90(int param_1);
extern "C" uint sub_main_0010E090(void);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern int data_005D47F0;
extern "C" undefined4 * sub_main_001EBCF8(undefined4 *param_1,Unk_main_vtable_005E1930 *param_2,undefined4 param_3)
{
    uint uVar1;
    int iVar2;
    int iVar3;
    *(int * *)param_1 = &data_005D47F0;
    ((Unk_main_vtable_005E1930 * *)param_1)[2] = param_2;
    param_1[3] = param_3;
    *(undefined1 *)(param_1 + 0x4072e) = 0;
    *(undefined1 *)((int)param_1 + 0x101cb9) = 0;
    *(undefined1 *)((int)param_1 + 0x101cba) = 0;
    _Z12sub_0014E380v();
    uVar1 = sub_main_0010E090();
    iVar3 = 0;
    param_1[1] = uVar1;
    undefined4 * param_1_in = param_1;
    do {
        sub_main_003016E0(param_1_in + iVar3 * 0x2039 + 4,0x80e4);
        iVar2 = (int)param_1_in + iVar3;
        iVar3 = iVar3 + 1;
        data_main_00101C90[iVar2] = (u8)0x0;
    } while (iVar3 < 0x20);
    return param_1;
}

