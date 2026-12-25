//@flags: fpreg
//! DllGts:0x00009E94 sub_DllGts_00009E94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000284(...);
extern "C" int sub_DllGts_000004AC(...);
extern "C" int * sub_DllGts_0000084C(...);
extern "C" int sub_DllGts_00000854(...);
extern "C" int sub_DllGts_0000085C(...);
extern "C" undefined4 sub_DllGts_00000864(...);
extern "C" int sub_DllGts_0000086C(...);
extern "C" void sub_DllGts_00009D38(...);
extern int data_00009FC8;
extern int data_00020548;
extern "C" int * sub_DllGts_00009E94(undefined4 param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)sub_DllGts_0000084C(param_1,param_2,0);
  iVar2 = data_00009FC8;
  iVar1 = 0x0U;
  *piVar3 = data_00009FC8;
  piVar3[0x1d] = iVar2 + 0x48;
  piVar3[0x20] = iVar1;
  piVar3[0x21] = iVar1;
  piVar3[0x22] = iVar1;
  *(undefined1 *)(piVar3 + 0x23) = 0;
  piVar3[0x24] = 0;
  sub_DllGts_00000854(piVar3,param_2,1);
  sub_DllGts_0000085C(piVar3,param_2,0,3,data_00020548 + -0x22c,2,data_00020548,3,0x7a,0,0,8);
  uVar4 = sub_DllGts_000001F4(piVar3);
  sub_DllGts_00000284(uVar4,0,0,1,1);
  uVar4 = sub_DllGts_000001F4(piVar3);
  sub_DllGts_00000284(uVar4,0,1,1,1);
  uVar4 = sub_DllGts_000001F4(piVar3);
  sub_DllGts_00000284(uVar4,2,0,1,1);
  piVar3[0x1e] = param_2;
  sub_DllGts_000004AC();
  uVar4 = sub_DllGts_00000864();
  sub_DllGts_00009D38(piVar3,param_2,uVar4);
  piVar3[0x26] = 0;
  sub_DllGts_0000086C(piVar3,piVar3 + 0x1d);
  return piVar3;
}

