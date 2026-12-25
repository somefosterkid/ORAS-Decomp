//! DllSequence:0x0000A620 sub_DllSequence_0000A620
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllSequence_00000778(...);
extern "C" uint sub_DllSequence_0000A620(uint param_1)
{
  int sk_00000000;
  int sk_0000000c;
  
  
  float *ua_r4;
  uint ua_r5;
  
  
  
  
  
  
  
  float fStack00000000 = 0.0;
  float fStack00000004 = 0.0;
  float fStack00000008 = 0.0;
  float fStack0000000c = 0.0;
  float fStack00000010 = 0.0;
  float fStack00000014 = 0.0;
  uint a_72 = ua_r5;
  uint uVar1 = sub_DllSequence_00000778(a_72,2,(uint)&sk_00000000);
  uint uVar2 = sub_DllSequence_00000778(ua_r5,3,(uint)&sk_0000000c);
  *ua_r4 = (fStack00000000 + fStack0000000c) * 0.5;
  ua_r4[1] = (fStack00000004 + fStack00000010) * 0.5;
  ua_r4[2] = (fStack00000008 + fStack00000014) * 0.5;
  return uVar2 | uVar1;
}

