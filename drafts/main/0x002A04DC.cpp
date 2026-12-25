//! 0x002A04DC sub_main_002A04DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163E00(...);
extern int data_005DA710;
extern int data_005DA6B8;
extern int data_005DA55C;
extern undefined4 data_005D9B74;
extern int data_005DA6A8;
extern "C" void sub_main_002A04DC(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = data_005DA710;
  param_1[2] = data_005DA6B8;
  iVar2 = sub_main_00163E00(param_1 + 6);
  iVar2 = sub_main_00163E00(iVar2 + 0x20,0);
  uVar1 = data_005D9B74;
  *(undefined4 *)(iVar2 + -0x30) = data_005DA55C;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + -0x38) = data_005DA6A8;
  return;
}

