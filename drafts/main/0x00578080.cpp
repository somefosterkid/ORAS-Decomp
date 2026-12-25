//@flags: O2
//! 0x00578080 sub_main_00578080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00575D1C(...);
extern "C" void sub_main_00578080(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 == param_2) {
    return;
  }
  iVar6 = (int)param_2 - (int)param_1 >> 3;
  sub_main_00575D1C(param_1,param_2,iVar6,param_4,param_4);
  if (iVar6 < 0x11) {
    puVar7 = param_1 + 2;
    if (puVar7 != param_2) {
      do {
        uVar5 = *puVar7;
        uVar8 = puVar7[1];
        puVar2 = puVar7;
        if (uVar5 < *param_1) {
          iVar6 = (int)puVar7 - (int)param_1;
          if (0 < iVar6 >> 3) {
            puVar4 = puVar7 + 2;
            if (iVar6 * 0x10000000 < 0) {
              puVar2 = puVar7 + -2;
              *puVar7 = *puVar2;
              puVar7[1] = puVar7[-1];
              puVar4 = puVar7;
            }
            for (iVar6 = iVar6 >> 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              uVar9 = puVar2[-1];
              puVar4[-2] = puVar2[-2];
              puVar4[-1] = uVar9;
              uVar9 = puVar2[-3];
              puVar4[-4] = puVar2[-4];
              puVar4[-3] = uVar9;
              puVar2 = puVar2 + -4;
              puVar4 = puVar4 + -4;
            }
          }
          *param_1 = uVar5;
          param_1[1] = uVar8;
        }
        else {
          while( true ) {
            uVar9 = puVar2[-2];
            if (uVar9 <= uVar5) break;
            *puVar2 = uVar9;
            puVar2[1] = puVar2[-1];
            puVar2 = puVar2 + -2;
          }
          *puVar2 = uVar5;
          puVar2[1] = uVar8;
        }
        puVar7 = puVar7 + 2;
      } while (puVar7 != param_2);
      return;
    }
  }
  else {
    puVar7 = param_1 + 0x20;
    puVar2 = param_1;
    while (puVar4 = puVar2 + 2, puVar4 != puVar7) {
      uVar5 = *puVar4;
      uVar8 = puVar2[3];
      puVar1 = puVar4;
      if (uVar5 < *param_1) {
        iVar6 = (int)puVar4 - (int)param_1;
        if (0 < iVar6 >> 3) {
          puVar3 = puVar2 + 4;
          if (iVar6 * 0x10000000 < 0) {
            *puVar4 = *puVar2;
            puVar2[3] = puVar2[1];
            puVar1 = puVar2;
            puVar3 = puVar4;
          }
          for (iVar6 = iVar6 >> 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            uVar9 = puVar1[-1];
            puVar3[-2] = puVar1[-2];
            puVar3[-1] = uVar9;
            uVar9 = puVar1[-3];
            puVar3[-4] = puVar1[-4];
            puVar3[-3] = uVar9;
            puVar1 = puVar1 + -4;
            puVar3 = puVar3 + -4;
          }
        }
        *param_1 = uVar5;
        param_1[1] = uVar8;
        puVar2 = puVar4;
      }
      else {
        while( true ) {
          uVar9 = puVar1[-2];
          if (uVar9 <= uVar5) break;
          *puVar1 = uVar9;
          puVar1[1] = puVar1[-1];
          puVar1 = puVar1 + -2;
        }
        *puVar1 = uVar5;
        puVar1[1] = uVar8;
        puVar2 = puVar4;
      }
    }
    for (; puVar7 != param_2; puVar7 = puVar7 + 2) {
      uVar5 = *puVar7;
      uVar8 = puVar7[1];
      puVar2 = puVar7;
      while( true ) {
        uVar9 = puVar2[-2];
        if (uVar9 <= uVar5) break;
        puVar2[1] = puVar2[-1];
        *puVar2 = uVar9;
        puVar2 = puVar2 + -2;
      }
      *puVar2 = uVar5;
      puVar2[1] = uVar8;
    }
  }
  return;
}

