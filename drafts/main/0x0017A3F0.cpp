//! 0x0017A3F0 sub_main_0017A3F0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133E70(undefined4 *, Unk_main_vtable_005DAC48 *, int, int);
extern "C" bool sub_main_0017A3F0(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2,int param_3)
{
  uint xo_r0;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  sub_main_00133E70(&uStack_10,param_2,param_3,0);
  if ((xo_r0 & 0x80000000) == 0) {
    *param_1 = uStack_10;
  }
  return xo_r0;
}

