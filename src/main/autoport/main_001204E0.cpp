//! 0x00120608 sub_main_00120608
#include "types.h"
#include "proto/sub_main_0010F9AC.h"
#include "proto/sub_main_0010FA64.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011FECC(...);
extern "C" void sub_main_00120608(u8 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = sub_main_0011FECC(param_2);
  if (iVar1 != 0) {
    sub_main_0010FA64();
    sub_main_0010F9AC(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                      *(undefined2 *)(param_1 + 0x34),0);
  }
  uVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + uVar3 * 4 + 0x4a0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar2 + 0x1c))(piVar2,param_2);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  return;
}

