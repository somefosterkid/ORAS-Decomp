//! 0x00202E74 sub_main_00202E74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617258[];
extern undefined4 data_0066E734;
extern "C" undefined4 sub_main_00202E74(s32 unused, int *param_1)
{
  undefined4 uVar1;
  
  undefined4* p_data_0066E7345 = &data_0066E734;
  
  uVar1 = (*p_data_0066E7345);
  if (*(char *)(data_00617258 + 1) != '\0') {
    *param_1 = *(int *)(*(int *)(((u8 *)&(*p_data_0066E7345)) + 8) + *(int *)(data_00617258 + 4)) +
               *(int *)(((u8 *)&(*p_data_0066E7345)) + 8);
    uVar1 = 0;
  }
  return uVar1;
}

