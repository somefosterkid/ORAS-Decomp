//! 0x001C1B74 sub_main_001C1B74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001D1EB0(...);
extern "C" uint sub_main_001D1EEC(...);
extern "C" undefined4 *sub_main_003016E0(int);
extern int data_001C1D14;
extern "C" undefined4 sub_main_001C1B74(uint *param_1,uint param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if (*param_1 < param_2) {
    if ((param_1[3] & 2) == 0) {
      uVar1 = 6;
    }
    else {
      if (param_1[2] == 0) {
        iVar8 = 0;
        uVar3 = sub_main_001D1EB0(param_2 * 0x34);
        uVar2 = uVar3;
        if (uVar3 == 0) {
          return 5;
        }
      }
      else {
        uVar2 = sub_main_001D1EEC(param_1[2],param_2 * 0x34,param_1[1] * 0x34);
        iVar8 = 1;
        if (uVar2 == 0) {
          return 5;
        }
        uVar3 = uVar2 + param_1[1] * 0x34;
      }
      sub_main_003016E0(uVar3);
      uVar3 = param_1[2];
      if (uVar3 != uVar2 && iVar8 != 0) {
        uVar4 = *param_1;
        uVar6 = 0;
        if (uVar4 != 0) {
          iVar8 = data_001C1D14;
        }
        uVar7 = uVar3 + uVar4 * 0x34;
        if (uVar4 != 0) {
          do {
            iVar5 = uVar2 + uVar6 * 0x34;
            uVar4 = *(uint *)(iVar5 + 0x28);
            if (uVar3 <= uVar4 && uVar4 <= uVar7) {
              iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar4 - uVar3)) >> 0x20);
              *(uint *)(iVar5 + 0x28) = uVar2 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 0x34;
            }
            uVar4 = *(uint *)(iVar5 + 0x2c);
            if (uVar3 <= uVar4 && uVar4 <= uVar7) {
              iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar4 - uVar3)) >> 0x20);
              *(uint *)(iVar5 + 0x2c) = uVar2 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 0x34;
            }
            uVar4 = *(uint *)(iVar5 + 0x30);
            if (uVar3 <= uVar4 && uVar4 <= uVar7) {
              iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar4 - uVar3)) >> 0x20);
              *(uint *)(iVar5 + 0x30) = uVar2 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 0x34;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *param_1);
        }
        param_1[0xb] = uVar2 + param_1[10] * 0x34;
      }
      param_1[1] = param_2;
      uVar1 = 0;
      param_1[2] = uVar2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

