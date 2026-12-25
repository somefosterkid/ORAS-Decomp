//! 0x0020B478 sub_main_0020B478
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(int, int);
extern "C" int sub_main_0020B478(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar2_c;
  int *piVar3;
  
  if ((piVar3 = (int *)**(int **)(param_1 + 0x14)) != *(int **)(param_1 + 0x14)) {
    do {
      uVar1 = (**(code **)(*(int *)piVar3[2] + 0x20))((int *)piVar3[2]);
      iVar2 = sub_main_0010046E(uVar1,param_2);
      iVar2_c = iVar2;
      if (iVar2_c == 0) {
        return piVar3[2];
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x14));
  }
  return 0;
}

