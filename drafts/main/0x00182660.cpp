//@flags: O2
//! 0x00182660 sub_main_00182660
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00182890[];
extern undefined4 data_00182894[];
extern "C" void sub_main_00182660(uint param_1,int param_2)
{
  int param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  puVar1 = data_00182894;
  puVar3 = data_00182890;
  if (param_1 == 0) {
    return;
  }
  if (*(undefined4 **)*data_00182890 == (undefined4 *)0x0) {
    uVar4 = 0;
    puVar5 = (undefined4 *)0x0;
    if (param_1 != 0) {
      do {
        if ((code *)*puVar1 == (code *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = (undefined4 *)(*(code *)*puVar1)(0x10000,0x100,0,0x28);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            puVar2[4] = 0;
            puVar2[5] = 0;
            puVar2[6] = 0;
            puVar2[7] = 0;
            puVar2[8] = 0;
            puVar2[9] = 0;
          }
        }
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 **)*puVar3 = puVar2;
        }
        else {
          ((undefined4 * *)puVar5)[9] = puVar2;
        }
        iVar6 = uVar4 + 1;
        *(int *)(param_2_c + uVar4 * 4) = iVar6;
        uVar4 = uVar4 + 1;
        puVar2[8] = iVar6;
        puVar5 = puVar2;
      } while (uVar4 < param_1);
    }
  }
  else {
    iVar6 = 0;
    uVar4 = 1;
    puVar3 = *(undefined4 **)*data_00182890;
    while (puVar5 = (undefined4 *)puVar3[9], puVar5 != (undefined4 *)0x0) {
      if (param_1 == 0) {
        return;
      }
      if (uVar4 < (uint)puVar5[8]) {
        uVar7 = 0;
        for (; (uVar7 < puVar5[8] - uVar4 && (param_1 != 0)); param_1 = param_1 - 1) {
          if ((code *)*puVar1 == (code *)0x0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            puVar2 = (undefined4 *)(*(code *)*puVar1)(0x10000,0x100,0,0x28);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              puVar2[5] = 0;
              puVar2[6] = 0;
              puVar2[7] = 0;
              puVar2[8] = 0;
              puVar2[9] = 0;
            }
          }
          puVar2[8] = uVar7 + uVar4;
          *(uint *)(param_2_c + iVar6 * 4) = uVar7 + uVar4;
          ((undefined4 * *)puVar3)[9] = puVar2;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 1;
          ((undefined4 * *)puVar2)[9] = puVar5;
          puVar3 = puVar2;
        }
        uVar4 = puVar5[8];
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar5;
    }
    if (param_1 != 0) {
      uVar7 = 0;
      do {
        if ((code *)*puVar1 == (code *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(*(code *)*puVar1)(0x10000,0x100,0,0x28);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0;
            puVar5[8] = 0;
            puVar5[9] = 0;
          }
        }
        ((undefined4 * *)puVar3)[9] = puVar5;
        puVar5[8] = uVar4;
        *(uint *)(param_2_c + iVar6 * 4) = uVar4;
        uVar7 = uVar7 + 1;
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 1;
        puVar3 = puVar5;
      } while (uVar7 < param_1);
      puVar5[9] = 0;
      return;
    }
  }
  return;
}

