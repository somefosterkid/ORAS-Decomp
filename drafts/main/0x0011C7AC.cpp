//! 0x0011C7AC sub_main_0011C7AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0011C90C[];
extern int data_0011C910;
extern "C" void sub_main_0011C7AC(u8 *param_1)
{
  u8 *iVar1;
  
  iVar1 = data_0011C90C;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      do {
      } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
      (**(code **)(iVar1 + 0x6c))(&data_0011C910);
    } while( true );
  }
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined1 *)(param_1 + 0x440) = 0;
  *(undefined1 *)(param_1 + 0x441) = 0;
  *(undefined1 *)(param_1 + 0x442) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(undefined4 *)(param_1 + 0x454) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  return;
}

