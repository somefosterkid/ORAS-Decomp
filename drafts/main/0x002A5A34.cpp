//! 0x002A5A34 sub_main_002A5A34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_0059CFB8;
//! 0x002A5A34 sub_main_002A5A34
extern "C" void sub_main_002A5A34(s32 unused1, s32 unused, undefined4 *param_1, u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  undefined4* p_data_0059CFB823 = &data_0059CFB8;
  
  uVar1 = (*p_data_0059CFB823);
  if (*(char *)(param_2 + 4) != '\0') {
    *(undefined4 *)(param_2 + 0x10) = ((int)0xEC818A02);
    *(undefined4 *)(param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 0x18) = 0x6f;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  param_1[2] = *(undefined4 *)(param_2 + 0x18);
  *param_1 = uVar1;
  undefined4 uVar2_t0 = uVar2;
  param_1[1] = uVar2_t0;
  return;
}

