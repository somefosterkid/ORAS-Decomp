//@flags: fpreg
//! 0x00530234 sub_main_00530234
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(void);
extern u8 data_006124E0[];
extern "C" void sub_main_00530234(u8 *param_1)
{
  u8 *iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = data_006124E0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar3 = 0;
    while (uVar3 < *(uint *)(iVar1 + 0xa4)) {
      (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + uVar3 * 0xd8))();
      uVar3 = uVar3 + 1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 8) + -8);
      if (!(pcVar2 == (code *)0x0)) {
        (*pcVar2)();
      } else {
        sub_main_0030182C();
      }
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

