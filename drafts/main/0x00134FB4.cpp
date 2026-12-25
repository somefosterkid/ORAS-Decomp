//! 0x00134FB4 sub_main_00134FB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern int data_005DC1A4;
extern "C" void sub_main_00134FB4(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = ((int)0xA000002);
  param_1[1] = 0;
  iVar3 = sub_main_0010018C(param_1 + 2,&data_005DC1A4,0x10,4);
  uVar2 = ((undefined4)0xEA000005);
  uVar1 = ((undefined4)0x1A00000F);
  *(undefined4 *)(iVar3 + 0x40) = ((undefined4)0x1A00000F);
  *(undefined4 *)(iVar3 + 0x44) = uVar1;
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  *(undefined1 *)(iVar3 + 0x4c) = 0;
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  return;
}

