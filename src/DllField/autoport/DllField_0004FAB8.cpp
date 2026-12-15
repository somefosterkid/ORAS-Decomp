//! DllField:0x0004FB1C sub_DllField_0004FB1C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN25Unk_DllField_AA50Member08D1Ev(...);
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00000860(...);
extern "C" int sub_DllField_00002770(...);
extern "C" undefined4 sub_DllField_0004FB1C(void)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];
  
  sub_DllField_00000860(auStack_10);
  sub_DllField_00000808(auStack_10);
  uVar1 = sub_DllField_00002770(auStack_10);
  _ZN25Unk_DllField_AA50Member08D1Ev(auStack_10);
  return uVar1;
}

