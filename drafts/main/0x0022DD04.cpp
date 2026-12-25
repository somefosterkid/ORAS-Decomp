//! 0x0022DD04 sub_main_0022DD04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0023CFC0(...);
extern "C" undefined4 sub_main_002700C4(...);
extern "C" void sub_main_002AC290(...);
//! 0x0022DD04 sub_main_0022DD04
extern "C" void sub_main_0022DD04(u8 *param_1,u8 *param_2,undefined4 param_3,int param_4)
{
  int iStack_18;
  
  sub_main_0023CFC0(*(uint *)(param_1 + 0x54));
  sub_main_002700C4(param_1 + 0x38,param_2);
  iStack_18 = *(int *)(param_2 + 0x78);
  if (iStack_18 != 0) {
    int* a_34 = &iStack_18;
    sub_main_002AC290(a_34,param_3);
  }
  return;
}

