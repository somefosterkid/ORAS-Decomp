//! 0x001673A4 sub_main_001673A4
// fuzzy twin of 0x001756E4 sub_main_001756E4 (tools/g6/fuzzytwin.py, similarity 0.351)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001754E0(...);
extern "C" void sub_main_0017B470(...);
extern "C" void sub_main_0016035C(...);
extern "C" void sub_main_001673A4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1_c + 8);
  if (piVar1 != (int *)(param_1_c + 8)) {
    do {
      piVar2 = (int *)*piVar1;
      sub_main_001754E0(piVar1 + -0x16);
      piVar1 = piVar2;
    } while (piVar2 != (int *)(param_1_c + 8));
  }
  piVar1 = *(int **)(param_1_c + 8);
  if (*(int **)(param_1_c + 8) != (int *)(param_1_c + 8)) {
    do {
      piVar2 = (int *)*piVar1;
      sub_main_0017B470(piVar1 + -0x16);
      piVar1 = piVar2;
    } while (piVar2 != (int *)(param_1_c + 8));
  }
  piVar1 = *(int **)(param_1_c + 8);
  if (*(int **)(param_1_c + 8) != (int *)(param_1_c + 8)) {
    do {
      piVar2 = (int *)*piVar1;
      sub_main_0016035C(piVar1 + -0x16);
      piVar1 = piVar2;
    } while (piVar2 != (int *)(param_1_c + 8));
  }
  return;
}