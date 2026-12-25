//@flags: O2
//! 0x00279EC4 sub_main_00279EC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern int data_006124E0;
//! 0x00279EC4 sub_main_00279EC4
extern "C" void sub_main_00279EC4(u8 *param_1)
{
  u8*param_1_c = param_1;
  int iVar1;
  int iVar3;
  s8 iVar2;
  
  iVar1 = data_006124E0;
  while( true ) {
    iVar3 = *(int *)(param_1_c + 0x3c);
    if ((*(int **)(iVar1 + 0x150) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(iVar1 + 0x150) + 0x1c))(*(int **)(iVar1 + 0x150)), iVar2 == 0)) break;
    int k1 = 0x20;
    sub_main_0017E9BC(iVar3 + k1, 0, 0);
    if (*(int *)(iVar3 + 0x10) == *(int *)(iVar3 + 0x18)) {
      *(int *)(iVar3 + 0x10) = iVar2;
    }
    else {
      *(int *)(*(int *)(iVar3 + 0x14) + 4) = iVar2;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 0x14);
    }
    *(int *)(iVar3 + 0x14) = iVar2;
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    sub_main_0017EA10(iVar3 + 0x20, 0);
  }
  return;
}

