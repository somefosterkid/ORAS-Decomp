//! 0x00244F40 sub_main_00244F40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005988E4[];
extern "C" void sub_main_00244F40(undefined4 *param_1,undefined4 param_2,int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((iVar1 = (**(code **)(*param_3 + 8))(param_3)) == 2 || iVar1 == 3) {
    uVar3 = *(undefined4 *)(data_005988E4 + 0x38);
    uVar2 = *(undefined4 *)(data_005988E4 + 0x3c);
  }
  else {
    uVar3 = *(undefined4 *)(data_005988E4 + 0x80);
    uVar2 = *(undefined4 *)(data_005988E4 + 0x84);
  }
  param_1[1] = uVar2;
  *param_1 = uVar3;
  return;
}

