//! 0x00154E2C sub_main_00154E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00154E2C(int param_1,int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = ((int *)0x1AFFFFF2U);
  puVar1 = ((undefined4 *)0xE3530000U);
  iVar7 = 0;
  if (0 < param_1) {
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        puVar3 = (undefined4 *)(*(code *)*puVar1)(0x10000,0x100,0,0x10);
      } else {
        puVar3 = (undefined4 *)0x0;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar6 = piVar2[1];
      iVar8 = *piVar2;
      while( true ) {
        iVar4 = iVar8 + (uVar6 & 0x1ff) * 4;
        if ((iVar5 = *(int *)(iVar4 + 0x10)) == 0) break;
        if (*(uint *)(iVar5 + 8) != uVar6) {
          if (uVar6 < *(uint *)(iVar5 + 8)) {
            *(uint *)(param_2 + iVar7 * 4) = uVar6;
            puVar3[2] = uVar6;
            puVar3[3] = *(undefined4 *)(iVar8 + (uVar6 & 0x1ff) * 4 + 0x10);
            goto LAB_00154e94;
          }
          iVar4 = *(int *)(iVar5 + 0xc);
          while( true ) {
            if (iVar4 == 0) {
              *(undefined4 **)(iVar5 + 0xc) = puVar3;
              puVar3[2] = uVar6;
              puVar3[3] = 0;
              *(uint *)(param_2 + iVar7 * 4) = uVar6;
              goto LAB_00154f08;
            }
            if (*(uint *)(iVar4 + 8) == uVar6) break;
            if (uVar6 < *(uint *)(iVar4 + 8)) {
              *(uint *)(param_2 + iVar7 * 4) = uVar6;
              puVar3[2] = uVar6;
              *(undefined4 **)(iVar5 + 0xc) = puVar3;
              puVar3[3] = iVar4;
              goto LAB_00154f08;
            }
            iVar5 = iVar4;
            iVar4 = *(int *)(iVar4 + 0xc);
          }
        }
        uVar6 = uVar6 + 1;
      }
      *(uint *)(param_2 + iVar7 * 4) = uVar6;
      iVar4 = iVar8 + (uVar6 & 0x1ff) * 4;
      puVar3[2] = uVar6;
      puVar3[3] = 0;
LAB_00154e94:
      *(undefined4 **)(iVar4 + 0x10) = puVar3;
LAB_00154f08:
      iVar7 = iVar7 + 1;
      piVar2[1] = uVar6 + 1;
    } while (iVar7 < param_1);
  }
  return;
}

