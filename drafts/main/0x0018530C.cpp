//! 0x0018530C sub_main_0018530C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" ushort sub_main_0018530C(int *param_1)
{
  int uVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x18))(param_1);
  uVar1 = *(ushort *)(param_1 + 5);
  if (uVar1 == 4) {
    return 4;
  }
  if (uVar1 <= 4) {
    if (uVar1 == 1) goto LAB_00185410;
    if (uVar1 != 2) {
      return uVar1;
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
    if (iVar2 == 0) goto LAB_00185498;
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,4);
  }
  else {
    if (uVar1 == 8) {
      return 8;
    }
    if (uVar1 != 0x40) {
      return uVar1;
    }
LAB_00185410:
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,2);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x14))(param_1,2);
      *(undefined2 *)(param_1 + 5) = 2;
    }
    iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar2 == 0) goto LAB_00185498;
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,4);
  }
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x14))(param_1,4);
    *(undefined2 *)(param_1 + 5) = 4;
  }
LAB_00185498:
  return *(ushort *)(param_1 + 5);
}

