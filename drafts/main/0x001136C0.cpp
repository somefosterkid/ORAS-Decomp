//! 0x001136C0 sub_main_001136C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012BADC(void);
extern "C" void sub_main_0012DEC4(int, undefined4 *);
extern int data_005DF63C;
extern "C" undefined4 * sub_main_001136C0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  
  *param_1_c = data_005DF63C;
  param_1_c[0xe] = 0;
  param_1_c[0xf] = 0;
  param_1_c[3] = 0;
  param_1_c[1] = param_2;
  param_1_c[2] = param_3;
  *(undefined1 *)(param_1_c + 4) = 0;
  *(undefined1 *)((int)param_1_c + 0x11) = 0;
  *(undefined1 *)(param_1_c + 0xb) = 0;
  param_1_c[0xc] = 0;
  param_1_c[0x10] = 0;
  param_1_c[0x13] = 0;
  uVar1 = sub_main_0012BADC();
  sub_main_0012DEC4(uVar1,param_1_c);
  return param_1_c;
}

