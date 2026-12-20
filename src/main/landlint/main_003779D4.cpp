//! 0x003779D4 sub_main_003779D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(int param_1);
extern "C" void sub_main_003779D4(u8 *param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
        piVar1 = *(int **)(*(u8 **)(param_1 + 0x10) + uVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
          *(undefined4 *)(*(u8 **)(param_1 + 0x10) + uVar2 * 4) = 0;
        }
    }
    _ZdlPv(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(*(u8 **)(param_1 + 8) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
        *(undefined4 *)(*(u8 **)(param_1 + 8) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    _ZdlPv(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(*(u8 **)(param_1 + 4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
        *(undefined4 *)(*(u8 **)(param_1 + 4) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    _ZdlPv(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

