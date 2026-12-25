//! 0x002281B8 sub_main_002281B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00228144(void);
extern int data_005D5CE8;
extern "C" undefined4 * sub_main_002281B8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *param_1_c = param_1;
  undefined4 *puVar1;
  
  *(int * *)param_1_c = &data_005D5CE8;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  param_1_c[3] = param_2;
  param_1_c[4] = param_3;
  *(undefined1 *)(param_1_c + 5) = 0;
  puVar1 = sub_main_00228144();
  if (puVar1[1] == puVar1[3]) {
    ((undefined4 * *)puVar1)[1] = param_1_c;
    ((undefined4 * *)puVar1)[2] = param_1_c;
  }
  else {
    *(undefined4 **)(puVar1[2] + 4) = param_1_c;
    param_1_c[2] = puVar1[2];
    ((undefined4 * *)puVar1)[2] = param_1_c;
  }
  puVar1[4] = puVar1[4] + 1;
  return param_1_c;
}

