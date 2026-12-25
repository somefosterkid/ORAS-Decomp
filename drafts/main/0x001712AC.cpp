//! 0x001712AC sub_main_001712AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598D18[];
extern u8 data_00598DD0[];
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3)
{
  int iVar1;
  
  if (param_3 == 0) {
    param_1 = param_1 + 4;
  }
  else {
    iVar1 = **(int **)(param_1 + 0x44);
    if ((uint)((*(int **)(param_1 + 0x44))[1] - iVar1 >> 2) <= param_3) {
      sub_main_001788F4(((int)data_00598DD0),0x49,0xe0000003,0);
      return 0xffffffff;
    }
    param_1 = *(int *)(iVar1 + param_3 * 4);
  }
  if (0xd < param_2) {
    sub_main_001788F4(((int)data_00598D18),0x5a,0xe0000003,0);
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + param_2 * 4 + 4);
}

