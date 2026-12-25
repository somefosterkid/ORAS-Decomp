//! 0x004ACA78 sub_main_004ACA78
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern int data_00599CF4;
extern "C" undefined4 sub_main_004ACA78(u8 *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    sub_main_001788F4(&data_00599CF4,(Unk_main_vtable_005D66D0 *)0x1fb,
                      (Unk_main_vtable_005D79E8 *)0xa0000007,(Unk_main_vtable_005DAC48 *)0x0);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}

