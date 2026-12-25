//! 0x002E5F14 sub_main_002E5F14
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00177E80(...);
extern int data_005A3DA4;
extern "C" uint sub_main_002E5F14(Unk_main_vtable_005D66D0 *param_1)
{
  uint uVar1;
  
  uVar1 = sub_main_00177E80(param_1,(uint *)&data_005A3DA4,7);
  if ((uVar1 == 0) || (uVar1 = sub_main_00177E80(param_1,(uint *)"...",8), uVar1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}

