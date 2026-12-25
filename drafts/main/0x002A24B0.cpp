//@flags: O2
//! 0x002A24B0 sub_main_002A24B0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_001788F4(...);
extern int data_0059E2D0;
extern "C" int sub_main_002A24B0(u8 *param_1)
{
  int iVar1;
  uint auStack_10 [2];
  
  if (*(int *)(param_1 + 0x24) != 0) {
    sub_main_001788F4(&data_0059E2D0,(Unk_main_vtable_005D66D0 *)0x61,
                      (Unk_main_vtable_005D79E8 *)0xe000000e,(Unk_main_vtable_005DAC48 *)0x0);
    return -1;
  }
  sub_main_00178848(auStack_10);
  iVar1 = *(int *)(param_1 + 0x20) +
          ((auStack_10[0] - *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 0x18));
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 2;
  return iVar1;
}

