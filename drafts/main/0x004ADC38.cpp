//! 0x004ADC38 sub_main_004ADC38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined data_00610052[];
extern int data_0059A1C8;
extern "C" undefined * sub_main_004ADC38(undefined4 param_1,int param_2)
{
  int *puVar1;
  
  if (param_2 == 1) {
    puVar1 = &data_0059A1C8;
  } else {
    puVar1 = (int *)(data_00610052);
  }
  return (undefined *)(puVar1);
}

