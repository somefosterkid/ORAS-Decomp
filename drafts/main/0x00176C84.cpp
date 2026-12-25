//! 0x00176C84 sub_main_00176C84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_006172DC[];
extern "C" int sub_main_00176C84(s32 unused, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
  piVar1 = data_006172DC;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
    do {
      if (piVar3 == piVar1) {
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        return piVar2[0x5a] - piVar2[0x59] >> 2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}

