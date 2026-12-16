//@flags: fpreg
//! DllWazaOboe:0x00002B98 sub_DllWazaOboe_00002B98
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_00000238(...);
extern "C" undefined4 sub_DllWazaOboe_00000398(...);
extern "C" undefined4 sub_DllWazaOboe_000003A0(...);
extern "C" int sub_DllWazaOboe_00000610(...);
extern "C" int sub_DllWazaOboe_00000618(...);
extern "C" int sub_DllWazaOboe_00000620(...);
extern "C" void sub_DllWazaOboe_00002B98(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  sub_DllWazaOboe_00000238();
  uVar1 = sub_DllWazaOboe_00000398();
  uVar2 = sub_DllWazaOboe_000003A0(uVar1,1);
  sub_DllWazaOboe_00000610
            (*(undefined4 *)(param_1 + 0x20),uVar1,*(undefined4 *)(param_1 + 0x28),uVar2,3,0);
  sub_DllWazaOboe_00000618
            (*(undefined4 *)(param_1 + 0x20),uVar1,1,*(undefined4 *)(param_1 + 0x28),0xffffffff,0);
  sub_DllWazaOboe_00000610
            (*(undefined4 *)(param_1 + 0x20),uVar1,*(undefined4 *)(param_1 + 0x28),uVar2,0,0);
  sub_DllWazaOboe_00000620
            (*(undefined4 *)(param_1 + 0x20),uVar1,1,*(undefined4 *)(param_1 + 0x28),0);
  return;
}

