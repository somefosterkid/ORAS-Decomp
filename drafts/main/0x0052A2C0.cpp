//@flags: O2
//! 0x0052A2C0 sub_main_0052A2C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_003016E0(int, int, int, int);
extern "C" undefined4 sub_main_0052A2C0(uint param_1,uint param_2)
{
  uint uVar1;
  ulonglong uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  
  piVar3 = ((int *)0xE1A00005U);
  uVar2 = (ulonglong)((ulonglong)0x617AF04A4DC96FULL);
  uVar1 = (uint)(param_2 * uVar2 >> 0x2a);
  ((int *)0xE1A00005U)[3] = param_1;
  if (uVar1 - 4 < 0x165) {
    piVar3[2] = param_2;
    piVar3[1] = uVar1;
    if (param_1 != 0) {
      if ((param_1 & 0x1f) == 0) {
        uVar9 = sub_main_003016E0(param_1,param_2,uVar1 - 4,(int)(param_2 * uVar2));
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        uVar4 = (uint)uVar9;
        if (uVar1 != 1) {
          iVar5 = 0;
        }
        if (uVar1 == 0) {
          uVar4 = 0;
        }
        if (uVar1 != 1) {
          if ((1 < uVar1) && (uVar4 = ~uVar1 & 1, uVar4 == 1)) {
            iVar5 = 1;
            *(int *)piVar3[3] = (int)((int *)piVar3[3] + 0x372);
          }
          if (uVar4 < uVar1 - 1) {
            iVar6 = piVar3[3];
            do {
              piVar8 = (int *)(iVar6 + iVar5 * 0xdc8);
              piVar7 = (int *)(iVar6 + (iVar5 + 1) * 0xdc8);
              uVar4 = uVar4 + 2;
              *piVar8 = (int)(piVar8 + 0x372);
              iVar5 = iVar5 + 2;
              *piVar7 = (int)(piVar7 + 0x372);
            } while (uVar4 < uVar1 - 1);
          }
        }
        iVar5 = piVar3[3];
        *(undefined4 *)(iVar5 + uVar1 * 0xdc8 + -0xdc8) = 0;
        *piVar3 = iVar5;
        return 1;
      }
      piVar3[3] = 0;
    }
  }
  return 0;
}

