//! DllUSSecretBase:0x00003C1C sub_DllUSSecretBase_00003C1C
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008B88.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000002C8(...);
extern "C" float * sub_DllUSSecretBase_00008FEC(...);
extern "C" void sub_DllUSSecretBase_00003C1C(u8 *param_1)

{
  uint uVar1;
  undefined1 auStack_18 [16];
  
  sub_DllUSSecretBase_00008FEC(param_1,auStack_18);
  uVar1 = sub_DllUSSecretBase_000002C8(*(undefined4 *)(param_1 + 0x54),0,auStack_18,1);
  sub_DllUSSecretBase_00008B88(param_1,uVar1 ^ 1);
  return;
}

