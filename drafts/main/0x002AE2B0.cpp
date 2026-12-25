//! 0x002AE2B0 sub_main_002AE2B0
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00205560(...);
extern int data_005DAB38;
//! 0x002AE2B0 sub_main_002AE2B0
extern "C" void sub_main_002AE2B0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_2_c46 = param_2;
  undefined4 param_2_c47 = param_2_c46;
  int iVar1;
  
  *param_1 = data_005DAB38;
  iVar1 = sub_main_00205560((Unk_main_vtable_005D50E0 *)(param_1 + 2),param_3);
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined1 *)(iVar1 + 0x84) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  undefined4 param_2_c47_t40 = param_2_c47;
  int iVar1_t6 = iVar1;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1_t6 + 128) = param_2_c47_t40;
  *(undefined1 *)(iVar1 + 0x7c) = 0;
  return;
}

