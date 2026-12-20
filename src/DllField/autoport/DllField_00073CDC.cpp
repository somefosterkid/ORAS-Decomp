//@flags: fpreg
//! DllField:0x00073D84 sub_DllField_00073D84
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00001238(...);
extern "C" undefined4 sub_DllField_000012A8(...);
extern "C" int sub_DllField_000012B0(...);
extern "C" void sub_DllField_00073D84(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
  undefined4 uVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  sub_DllField_00000290(auStack_38,param_5,*(undefined4 *)(*(u8 **)(param_1 + 4) + 4));
  sub_DllField_00000290(auStack_28,param_5,*(undefined4 *)(*(u8 **)(param_1 + 4) + 4));
  sub_DllField_000002B8(*(undefined4 *)(param_1 + 0xc4),param_4,auStack_28);
  sub_DllField_00001238(*(undefined4 *)(param_1 + 0xd0),auStack_38,auStack_28);
  uVar1 = sub_DllField_000012A8(*(undefined4 *)(param_1 + param_2 * 8 + 0x98),param_3);
  sub_DllField_000012B0(uVar1,auStack_38,0xffffffff);
  sub_DllField_000006B8(auStack_28);
  sub_DllField_000006B8(auStack_38);
  return;
}

