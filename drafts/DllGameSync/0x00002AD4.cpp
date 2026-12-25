//! DllGameSync:0x00002AD4 sub_DllGameSync_00002AD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(...);
extern u8 data_00004002[];
extern int data_00002B48;
extern "C" undefined1 sub_DllGameSync_00002AD4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  
  if (*(char *)(param_1_c + 0xbc) == '\x01') {
    *(undefined1 *)(*(int *)(param_1_c + 0x40) + 0x91) =
         *(undefined1 *)
          (data_00004002 + *(int *)(param_1_c + (uint)*(byte *)(param_1_c + 0x59) * 4 + 0x5c));
    *(undefined1 *)(*(int *)(param_1_c + 0x40) + 0x98) = 0;
    sub_DllGameSync_00000190(data_00002B48,0,0xffffffff,0);
    *(undefined1 *)(param_1_c + 200) = 6;
    return 8;
  }
  if (*(char *)(param_1_c + 0xbc) == '\x02') {
    uVar1 = *(undefined1 *)(param_1_c + 0xe0);
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}

