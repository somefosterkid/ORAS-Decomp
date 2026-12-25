//! 0x0052C6AC sub_main_0052C6AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5618[];
extern "C" undefined4 * sub_main_0052C6AC(s32 unused, undefined4 *param_1, undefined4 param_2, int param_3, uint *param_4)
{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    param_3 = -1;
    param_4 = (uint *)(piVar1 + 1);
  }
  *param_1 = ((int)data_005D5618);
  if (piVar1 != (int *)0x0) {
    do {
      uVar2 = *param_4 + param_3;
      bVar3 = (bool)((void)(param_4), 1);
    } while (!bVar3);
    *param_4 = uVar2;
    bVar3 = uVar2 == 0;
    if (bVar3) {
      uVar2 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar3 && uVar2 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return param_1;
}

