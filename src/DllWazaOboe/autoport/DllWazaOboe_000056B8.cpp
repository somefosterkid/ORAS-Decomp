//! DllWazaOboe:0x000056B8 sub_DllWazaOboe_000056B8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_00000238(...);
extern "C" int sub_DllWazaOboe_00000398(...);
extern "C" int sub_DllWazaOboe_000003A0(...);
extern "C" int sub_DllWazaOboe_000003A8(...);
extern "C" void sub_DllWazaOboe_000056B8(u8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sub_DllWazaOboe_00000238();
  uVar1 = sub_DllWazaOboe_00000398();
  uVar2 = sub_DllWazaOboe_000003A0(uVar1,0);
  uVar3 = sub_DllWazaOboe_000003A0(uVar1,2);
  sub_DllWazaOboe_000003A8(*(undefined4 *)(param_1 + 0x24),uVar1,0,uVar2,uVar3);
  return;
}

