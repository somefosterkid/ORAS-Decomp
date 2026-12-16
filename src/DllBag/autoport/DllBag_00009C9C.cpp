//@flags: fpreg
//! DllBag:0x00009C9C sub_DllBag_00009C9C
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00009C9C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_00000358(...);
extern "C" undefined4 sub_DllBag_00000470(...);
extern "C" undefined4 sub_DllBag_000005B8(...);
extern "C" int sub_DllBag_000005C0(...);
extern "C" int sub_DllBag_000006F0(...);
extern "C" void sub_DllBag_00009C9C(Unk_sub_DllBag_00009C9C_Arg0 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  sub_DllBag_00000358(0x1a,param_2,param_1->m_8->m_2c,0,0);
  uVar1 = sub_DllBag_000005B8(param_3);
  uVar2 = sub_DllBag_00000470(param_3);
  iVar3 = sub_DllBag_000006F0(uVar2,uVar1);
  if (iVar3 == 2) {
    sub_DllBag_000005C0(0xf,param_2,param_3,0,0,0);
  }
  return;
}

