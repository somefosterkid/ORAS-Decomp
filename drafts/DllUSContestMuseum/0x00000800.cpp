//! DllUSContestMuseum:0x00000800 sub_DllUSContestMuseum_00000800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllUSContestMuseum_000010A4[];
extern "C" int _ZdlPv(...);
extern "C" void sub_DllUSContestMuseum_00000218(void* ptr);
extern "C" void sub_DllUSContestMuseum_00000800(undefined4 *param_1)
{
  uint uVar1;
  
  *param_1 = ((int)data_DllUSContestMuseum_000010A4);
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))((int *)param_1[0x12]);
    param_1[0x12] = 0;
  }
  uVar1 = 0;
  do {
    if (param_1[uVar1 + 3] != 0) {
      _ZdlPv();
      param_1[uVar1 + 3] = 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xf);
                    /* WARNING: Could not recover jumptable at 0x00000218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllUSContestMuseum_00000218(param_1);
  return;
}

