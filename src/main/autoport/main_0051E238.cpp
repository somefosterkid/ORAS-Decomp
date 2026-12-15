//! 0x0051E440 sub_main_0051E440
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF360(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 sub_main_0051E440(u8 *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (*piVar1 != 0) {
      sub_main_001CF360();
    }
    if (piVar1[1] != 0) {
      sub_main_001CF360();
    }
    if (piVar1[3] != 0) {
      sub_main_001D1DC8();
    }
    sub_main_001D1DC8(piVar1);
  }
  return 0;
}

