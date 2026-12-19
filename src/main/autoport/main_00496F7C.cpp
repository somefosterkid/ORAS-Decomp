//@flags: O2
//! 0x00496F7C sub_main_00496F7C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00496F7C sub_main_00496F7C
extern "C" void sub_main_00496F7C(int *param_1)
{
  short sVar1;
  
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(u8 **)param_1[0x1b] + 4))((int *)param_1[0x1b]);
    param_1[0x1b] = 0;
  }
  int * param_1_t13 = param_1;
  (**(code **)(*param_1_t13 + 0x48))(param_1_t13);
  sVar1 = 0;
  do {
    if ((int *)param_1[sVar1 * 0x2b + 0x1e] != (int *)0x0) {
      (**(code **)(*(u8 **)param_1[sVar1 * 0x2b + 0x1e] + 4))((int *)param_1[sVar1 * 0x2b + 0x1e]);
      param_1[sVar1 * 0x2b + 0x1e] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xe);
  return;
}

