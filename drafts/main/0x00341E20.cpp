//! 0x00341E20 sub_main_00341E20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0033DE28(void);
extern "C" void sub_main_00342808(int, int);
extern "C" void sub_main_00343EA4(int, int);
extern "C" undefined4 sub_main_004C79F0(u8 *);
extern "C" void sub_main_00341E20(u8 *param_1)
{
  undefined4 uVar1;
  
  sub_main_0033DE28();
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = sub_main_004C79F0(param_1);
    sub_main_00342808(*(undefined4 *)(param_1 + 0x7c),uVar1);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    uVar1 = sub_main_004C79F0(param_1);
    sub_main_00343EA4(*(undefined4 *)(param_1 + 0x80),uVar1);
  }
  return;
}

