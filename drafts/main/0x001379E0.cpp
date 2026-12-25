//@flags: O2
//! 0x001379E0 sub_main_001379E0
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_0012894C(...);
extern "C" int sub_main_00132CC8(...);
extern "C" void sub_main_001379E0(Unk_main_vtable_005DD6AC *param_1,uint param_2,int param_3)
{
  uint iVar1;
  undefined4 auStack_1c [2];
  int iStack_14;
  
  sub_main_0012894C(param_1,param_2,auStack_1c);
  iVar1 = sub_main_00132CC8(param_1 + 3,0,iStack_14 + param_3,iStack_14 + param_3 >> 0x1f,0);
  if ((iVar1 < 0) && (iVar1 < 0)) {
    sub_main_00125140(iVar1,0x137438);
  }
  return;
}

