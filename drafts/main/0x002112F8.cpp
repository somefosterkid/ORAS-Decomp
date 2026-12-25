//! 0x002112F8 sub_main_002112F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" undefined4 *sub_main_003016E0(int, int, int);
//! 0x002112F8 sub_main_002112F8
extern "C" int sub_main_002112F8(int param_1)
{
  int param_1_c49 = param_1;
  undefined4 uStack_c;
  
  s8 param_1_c49_t59 = param_1_c49;
  
  s16 param_1_c49_t59_t17 = param_1_c49_t59;
  
  *(undefined4 *)(param_1_c49_t59_t17 + 8) = 0;
  undefined4 uStack_10[3];
  int tmp_ld = *(undefined4 *)(param_1_c49 + 0xc);
  tmp_ld = 0;
  sub_main_003016E0(param_1_c49 + 0x10,0xbc, 0);
  *(undefined4 *)(0xc0 + param_1_c49) = 0xffffffff;
  sub_main_00178848(&uStack_10[0]);
  *(undefined4 *)(param_1_c49 + 8) = uStack_10[0];
  tmp_ld = uStack_c;
  return param_1;
}

