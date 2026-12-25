//! 0x002A3274 sub_main_002A3274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DA7F0;
extern undefined4 data_005D6B90;
extern int data_005D6140;
extern "C" undefined4 * sub_main_002A3274(undefined4 *param_1,undefined4 param_2,int param_3,uint *param_4)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  if ((piVar2 = (int *)param_1[0x36]) != (int *)0x0) {
    param_3 = -1;
    param_4 = (uint *)(piVar2 + 1);
  }
  *param_1 = data_005DA7F0;
  if (piVar2 != (int *)0x0) {
    do {
      uVar3 = *param_4 + param_3;
      bVar4 = (bool)((void)(param_4), 1);
    } while (!bVar4);
    *param_4 = uVar3;
    bVar4 = uVar3 == 0;
    if (bVar4) {
      uVar3 = (uint)*(byte *)(piVar2 + 2);
    }
    if (bVar4 && uVar3 == 0) {
      *(undefined1 *)(piVar2 + 2) = 1;
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  uVar1 = data_005D6B90;
  *param_1 = data_005D6140;
  param_1[1] = 0;
  param_1[0x24] = uVar1;
  return param_1;
}

