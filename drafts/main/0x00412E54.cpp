//@flags: fpreg
//! 0x00412E54 sub_main_00412E54
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DD974.h"
extern int data_005B0898;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001003CC(...);
extern "C" int sub_main_00414F90(short *, int, Unk_main_vtable_005DD974 *, int);
extern "C" int sub_main_004E693C(int, int, int);
extern "C" int sub_main_004E6B10(int, int, int);
extern "C" int sub_main_004E6BD8(int, int, int);
static __forceinline int Call1(const undefined4 &a0, const s32 &a1, const int &a2) { return sub_main_004E693C(a0, a1, a2); }
extern "C" int sub_main_00412E54(int param_1,int param_2,Unk_main_vtable_005DD974 *param_3,undefined4 param_4,int extra)
{
    int iVar1;
    int iVar2;
    int iVar3;
    s32 iVar4;
    iVar1 = sub_main_00414F90((short *)param_1,param_2,param_3,extra);
    sub_main_001003CC((short *)(param_1 + iVar1 * 2),(Unk_main_vtable_005D66D0 *)&data_005B0898);
    iVar1 = iVar1 + 1;
    iVar2 = sub_main_004E6B10(param_4,param_1 + iVar1 * 2,param_2 - iVar1);
    sub_main_001003CC((short *)(param_2 + (iVar1 + iVar2) * 2), (Unk_main_vtable_005D66D0 *)((int *)"/"));
    iVar3 = iVar1 + iVar2 + 1;
    undefined4 param_4_in = param_4;
    iVar4 = param_1 + iVar3 * 2;
    iVar1 = Call1(param_4_in, iVar4, param_2 - iVar3);
    iVar2 = iVar1 + 1;
    *(undefined2 *)(iVar4 + iVar1 * 2) = 0x2e;
    iVar1 = sub_main_004E6BD8(param_4_in,iVar4 + iVar2 * 2,(param_2 - iVar3) - iVar2);
    return iVar1 + iVar2 + iVar3;
}

