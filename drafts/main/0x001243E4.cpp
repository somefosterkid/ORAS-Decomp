//! 0x001243E4 sub_main_001243E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00133424(void);
extern "C" void sub_main_001243E4(undefined4 *param_1)
{
  uint uVar1;
  uint uVar1_c;
  int iVar2;
  int iVar3;
  
  uVar1 = sub_main_00133424();
  uVar1_c = uVar1;
  if (uVar1_c != 0) {
    for (iVar3 = *(int *)(uVar1_c + 0x88); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x88)) {
      iVar2 = (**(code **)*param_1)(param_1,iVar3);
      if (iVar2 == 0) {
        return;
      }
    }
    iVar3 = *(int *)(uVar1_c + 0x8c);
    if (iVar3 != 0) {
      do {
        iVar2 = (**(code **)*param_1)(param_1,iVar3);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar3 + 0x88);
        }
      } while (iVar2 != 0 && iVar3 != 0);
    }
  }
  return;
}

