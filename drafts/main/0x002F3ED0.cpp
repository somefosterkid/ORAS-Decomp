//! 0x002F3ED0 sub_main_002F3ED0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002F40C4(undefined4 *param_1,uint param_2);
extern "C" void sub_main_002F840C(void);
extern "C" void sub_main_002FCB68(undefined4 *param_1);
extern "C" void sub_main_002F3ED0(u8 *param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  sub_main_002FCB68((undefined4 *)(param_1 + 0x40));
  *(undefined1 *)(param_1 + 0x12) = 1;
  iVar1 = *(int *)(param_1 + 8);
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  sub_main_002F840C();
  sub_main_002F40C4((undefined4 *)(param_1 + 0x100),0x1fff);
  return;
}

