//! 0x005128D4 sub_main_005128D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005128D4(u8 *param_1,undefined4 param_2,code *param_3)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = param_1 == 0;
  iVar1 = 0;
  if (!bVar2) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  bVar3 = iVar1 == 0;
  if (!bVar2 && !bVar3) {
    param_3 = *(code **)(param_1 + 0x24);
  }
  if ((bVar2 || bVar3) || param_3 == (code *)0x0) {
    iVar1 = -2;
  }
  if ((!bVar2 && !bVar3) && param_3 != (code *)0x0) {
    if (*(int *)(iVar1 + 0x34) != 0) {
      (*param_3)(*(undefined4 *)(param_1 + 0x28));
    }
    int tmp_ld = *(undefined4 *)(param_1 + 0x1c);
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),tmp_ld);
    tmp_ld = 0;
  }
  return;
}

