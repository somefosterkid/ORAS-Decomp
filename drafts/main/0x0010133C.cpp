//@flags: thumb5Os
//! 0x0010133C sub_main_0010133C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEF78(int *);
extern "C" int sub_main_002FEFA4(int *);
extern "C" void sub_main_0010133C(int *param_1,undefined1 *param_2,uint param_3)
{
  uint uVar1;
  undefined1 *puVar2;
  
  if (param_3 == 1) {
    uVar1 = 1;
  }
  else {
    if (*param_1 << 0x1a < 0) {
      param_3 = param_1[7];
    }
    for (uVar1 = 0; (uVar1 < param_3 && (param_2[uVar1] != '\0')); uVar1 = uVar1 + 1) {
    }
  }
  puVar2 = param_2 + uVar1;
  param_1[6] = param_1[6] - uVar1;
  param_1[8] = param_1[8] + uVar1;
  sub_main_002FEF78(param_1);
  for (; param_2 < puVar2; param_2 = param_2 + 1) {
    (*(code *)param_1[1])(*param_2,param_1[2]);
  }
  sub_main_002FEFA4(param_1);
  return;
}

