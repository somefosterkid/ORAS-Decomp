//! 0x001D1274 sub_main_001D1274
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" undefined4 sub_main_001D1274(int *param_1,int param_2)

{
  u8 *iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *(u8 **)param_1;
    iVar2 = param_1[1];
    if (iVar1 != 0) {
      param_2 = param_1[3];
    }
    if (iVar1 != 0 && param_2 != 0) {
      if (*(code **)(iVar1 + 4) != (code *)0x0) {
        (**(code **)(iVar1 + 4))(param_1);
      }
      sub_main_001CF630(param_1[3],iVar2);
    }
    if ((param_1[4] & 1U) != 0) {
      sub_main_001CF630(param_1,iVar2);
    }
  }
  return 0;
}

