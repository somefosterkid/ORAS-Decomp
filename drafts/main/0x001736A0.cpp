//! 0x001736A0 sub_main_001736A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171EC0(void);
extern undefined4 data_005DAC48;
extern u32 data_00612534[];
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2)
{
  undefined4 uVar1;
  
  uVar1 = ((undefined4)&data_005DAC48);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = uVar1;
  param_1[2] = param_2;
  if (*(char *)(param_2 + 0x2c) != '\x02') {
    if (*(char *)(param_2 + 0x2c) != '\x01') {
      return param_1;
    }
    if (*(uint *)(param_2 + 0x28) == 0) {
      return param_1;
    }
    if ((*(uint *)(param_2 + 0x28) & ~*data_00612534) != 0) {
      return param_1;
    }
  }
  sub_main_00171EC0();
  return param_1;
}

