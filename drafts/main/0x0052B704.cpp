//! 0x0052B704 sub_main_0052B704
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1, s32, s32);
extern "C" undefined4 sub_main_001709C4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6);
//! 0x0052B704 sub_main_0052B704
extern "C" undefined4 sub_main_0052B704(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_t44 = param_3;
  undefined4 param_3_c = param_3_t44;
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1_c + 4);
  u8 * param_1_c_t83 ;
  param_1_c_t83 = param_1_c;
  uVar1 = *(undefined1 *)(param_1_c_t83 + 8);
  uVar2 = *(undefined1 *)(param_1_c + 9);
  cVar3 = *(char *)(param_1_c + 10);
  iVar5 = iVar6 + 0x58;
  sub_main_00160294(iVar5, param_2, param_3);
  uVar4 = sub_main_001709C4(iVar6,param_2,param_3_c,uVar1,uVar2,(int)cVar3);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar5);
  return uVar4;
}

