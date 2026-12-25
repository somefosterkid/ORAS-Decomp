//! 0x002CD48C sub_main_002CD48C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *);
extern "C" undefined4 sub_main_002CD48C(uint *param_1,Unk_main_vtable_005DAE24 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (!((((uint)param_2 & 3) == 0) && ((Unk_main_vtable_005D66D0 *)0x2370 < param_3))) {
      return 0;
  }
    sub_main_0015EBE0(param_2);
    *param_1 = (uint)param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return 1;
  return 0;
}

