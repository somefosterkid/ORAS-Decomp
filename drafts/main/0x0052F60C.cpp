//@flags: O2
//! 0x0052F60C sub_main_0052F60C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_001797E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" undefined4 sub_main_00203498(int, ushort *, Unk_main_vtable_005DAC48 *);
//! 0x0052F60C sub_main_0052F60C
extern "C" void sub_main_0052F60C(undefined4 param_1,undefined4 param_2,u8 *param_3,undefined4 param_4, undefined4 param_5,Unk_sub_001797E4_Arg0 *param_6)
{
  Unk_sub_001797E4_Arg0* param_6_c79 = param_6;
  undefined4 uStack_10;
  
  _ZN12Unk_main_Buf5WriteEPKvj(param_6_c79,param_3 + 6,1);
  sub_main_00203498((int)param_6_c79,(ushort *)(param_3 + 8),(Unk_main_vtable_005DAC48 *)0x80);
  uStack_10 = param_4;
  uStack_10 = *(undefined4 *)(param_3 + 0x108);
  _ZN12Unk_main_Buf5WriteEPKvj(param_6_c79,(uint)&uStack_10,4);
  Unk_sub_001797E4_Arg0* a_43 = param_6_c79;
  undefined4 uStack_10_t90 = uStack_10;
  int k31 = 0x10c;
  _ZN12Unk_main_Buf5WriteEPKvj(a_43,k31 + param_3,4,uStack_10_t90);
  return;
}

