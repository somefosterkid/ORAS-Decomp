//! DllGts:0x0001C234 sub_DllGts_0001C234
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000004D4(...);
extern "C" int sub_DllGts_000004F4(int, int);
extern "C" int sub_DllGts_000005CC(void);
extern "C" void sub_DllGts_0001C234(u8 *param_1,undefined4 param_2,int param_3)
{
  int param_3_c = param_3;
  undefined4 uVar1;
  
  if (param_3_c == 0xef14) {
    if (*(int *)(param_1 + 0x18) == 0x2a) {
LAB_0001c268:
      *(undefined1 *)(param_1 + 0x389) = 1;
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0x20) {
LAB_0001c270:
      *(undefined1 *)(param_1 + 0x388) = 1;
      return;
    }
  }
  else if (param_3_c == 0xef56) {
    if (*(int *)(param_1 + 0x18) == 0x20) goto LAB_0001c270;
    if (*(int *)(param_1 + 0x18) == 0x2a) goto LAB_0001c268;
  }
  else if (param_3_c != 0xef57) {
    uVar1 = sub_DllGts_000004D4();
    sub_DllGts_000004F4(uVar1,param_3_c);
    return;
  }
  sub_DllGts_000004D4(uVar1, param_2, param_3_c);
  sub_DllGts_000005CC();
  return;
}

