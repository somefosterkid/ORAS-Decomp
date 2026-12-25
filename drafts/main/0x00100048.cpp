//@flags: thumbOs
//! 0x00100048 sub_main_00100048
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00100048 sub_main_00100048
extern "C" u16 * sub_main_00100048(u16 *param_1,u16 *param_2,int param_3)
{
  u16* param_1_c32 = param_1;
  u16* param_1_c47 = param_1_c32;
  u16 *psVar1;
  
  for (psVar1 = param_1; *psVar1 != 0; psVar1 = psVar1 + 1) {
  }
  for (; (param_3 != 0 && (*param_2 != 0)); param_2 = param_2 + 1) {
    *psVar1 = *param_2;
    param_3 = param_3 + -1;
    psVar1 = psVar1 + 1;
  }
  *psVar1 = 0;
  return param_1_c47;
}

