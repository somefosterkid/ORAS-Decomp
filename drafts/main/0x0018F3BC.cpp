//! 0x0018F3BC sub_main_0018F3BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0018F3BC(u8 *param_1,int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (param_1 == 0 || iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar3 = *(int *)(iVar1 + 4);
  if ((iVar3 != 0x2a && iVar3 != 0x45) && (iVar3 != 0x49 && iVar3 != 0x5b)) {
    if (iVar3 != 0x67 && iVar3 != 0x71) {
      param_2 = iVar3 + -0x200;
    }
    if ((iVar3 != 0x67 && iVar3 != 0x71) && param_2 != 0x9a) {
      return 0xfffffffe;
    }
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x44) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x40) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar3 == 0x71) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

