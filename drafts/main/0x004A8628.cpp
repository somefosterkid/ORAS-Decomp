//! 0x004A8628 sub_main_004A8628
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_004A8714(...);
extern "C" void sub_main_004A8628(unsigned char *param_1,undefined4 *param_2,int param_3)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*param_1 == '\0') goto LAB_004a846c;
  if (param_1[1] == '\0') {
    if (param_1[2] == '\0') goto LAB_004a8490;
  }
  else if ((param_1[1] == '\x01') && (param_1[2] == '\x01')) {
LAB_004a8490:
    uVar1 = 2;
    goto LAB_004a846c;
  }
  uVar1 = 1;
LAB_004a846c:
  *param_2 = uVar1;
  param_2[1] = 0xf0040;
  if (param_3 == 0) {
    return;
  }
  sub_main_004A8714(*(int *)(param_1 + 4) + 0x7c,param_2 + 2,1);
  return;
}

