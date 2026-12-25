//! 0x001F6A88 sub_main_001F6A88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_001F7A54(undefined4 *, int, int, int);
//! 0x001F6A88 sub_main_001F6A88
extern "C" void sub_main_001F6A88(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_3_c92 = param_3;
  undefined4 uStack_18;
  undefined4 param_2_t44 = param_2;
  undefined4 param_2_c46 = param_2_t44;
  
  if (*(int *)(param_1 + 4) == 0) {
    uStack_18 = param_4;
    sub_main_00125140( 0xE2805004,0x1f68c4);
  }
  u8 * param_1_t41 = param_1;
  uStack_18 = *(undefined4 *)(4 + param_1_t41);
  sub_main_001F7A54(&uStack_18,param_2_c46,param_3_c92,param_4);
  return;
}

