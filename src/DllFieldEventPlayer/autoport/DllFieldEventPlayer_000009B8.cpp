//@flags: O2
//! DllFieldEventPlayer:0x000009B8 sub_DllFieldEventPlayer_000009B8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllFieldEventPlayer_000001D8(...);
//! DllFieldEventPlayer:0x000009B8 sub_DllFieldEventPlayer_000009B8
extern "C" void sub_DllFieldEventPlayer_000009B8(u8 *param_1,undefined4 param_2,undefined1 param_3,uint param_4)
{
  uint param_4_c27;
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  undefined4 param_2_t51 = param_2;
  uVar1 = sub_DllFieldEventPlayer_000001D8(param_2_t51);
  param_4_c27 = param_4;
  if ((uVar1 & ~param_4_c27) == 0) {
    *(undefined1 *)(param_1 + 0x20) = param_3;
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 8;
  }
  return;
}

