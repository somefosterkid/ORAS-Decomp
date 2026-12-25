//@flags: O2
//! 0x002014D8 sub_main_002014D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_002013A0;
extern "C" undefined4 sub_main_002014D8(int *param_1,int *param_2)
{
  ushort sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  *param_2 = param_1[1] - *param_1 >> 1;
  param_2[1] = *param_1;
  iVar4 = param_1[2];
  uVar3 = 0;
  *param_1 = iVar4;
  do {
    sVar1 = *(short *)(iVar4 + uVar3 * 2);
    if (sVar1 == 0x2f) {
      uVar2 = data_002013A0;
      if (uVar3 < 0x100) {
        iVar4 = iVar4 + uVar3 * 2;
        param_1[1] = iVar4;
        param_1[2] = iVar4 + 2;
        sVar1 = *(short *)(iVar4 + 2);
        while (sVar1 == 0x2f) {
          iVar4 = param_1[2];
          param_1[2] = iVar4 + 2;
          sVar1 = *(short *)(iVar4 + 2);
        }
        if (*(short *)param_1[2] == 0) {
          *(undefined1 *)(param_1 + 3) = 1;
        }
LAB_00201344:
        uVar2 = 0;
      }
      return uVar2;
    }
    if (sVar1 == 0) {
      iVar4 = iVar4 + uVar3 * 2;
      param_1[1] = iVar4;
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[2] = iVar4;
      goto LAB_00201344;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

