//@flags: fpreg
//! DllField:0x00053B24 sub_DllField_00053B24
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002AB0(...);
extern "C" int sub_DllField_00002AC0(...);
extern "C" int sub_DllField_00002AD8(...);
extern "C" int sub_DllField_00002AE0(...);
extern "C" undefined4 sub_DllField_0007E840(undefined4 param_1);
extern "C" undefined4 sub_DllField_00053B24(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllField_00001048();
  sub_DllField_00002AD8(0x1e);
  uVar2 = sub_DllField_0007E840(*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x18));
  sub_DllField_00002AB0(uVar2,0x21,0,0,0);
  sub_DllField_00002AC0(uVar2,4);
  sub_DllField_00002AE0(uVar2,1);
  return 0;
}

