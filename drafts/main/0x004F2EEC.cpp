//@flags: O2
//! 0x004F2EEC sub_main_004F2EEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int * data_004F2DC8;
extern "C" void sub_main_004F2EEC(int param_1,uint param_2,int param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  u8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  piVar1 = data_004F2DC8;
  puVar2 = (undefined4 *)*data_004F2DC8;
  if (puVar2 + (param_2 & 0xfffffffe) + (param_2 >> 7) * 2 + 2 < (undefined4 *)data_004F2DC8[1]) {
    uVar5 = 0;
    puVar3 = puVar2;
    if (param_2 != 0) {
      do {
        puVar8 = (undefined4 *)(param_3 + uVar5 * 4);
        uVar6 = param_2 - uVar5;
        puVar9 = puVar8 + 1;
        if (0x80 < uVar6) {
          uVar6 = 0x80;
        }
        *puVar2 = *puVar8;
        uVar4 = uVar6 >> 1;
        puVar3 = puVar2 + 2;
        puVar2[1] = uVar6 * 0x100000 - 0x100000 | param_1 + uVar5 | 0x800f0000;
        if (uVar4 < 0x80000000) {
          if (uVar4 != 0 && 0 <= (int)(uVar4 * 2)) {
            puVar2 = puVar2 + 1;
            iVar7 = (int)(uVar4 * 2) >> 1;
            do {
              iVar7 = iVar7 + -1;
              puVar2[1] = puVar8[1];
              puVar8 = puVar8 + 2;
              puVar2 = puVar2 + 2;
              *puVar2 = *puVar8;
            } while (iVar7 != 0);
            puVar3 = puVar3 + uVar4 * 2;
          }
        }
        else {
          do {
            puVar8 = puVar9 + 1;
            uVar4 = uVar4 - 1;
            puVar2 = puVar3 + 1;
            *puVar3 = *puVar9;
            puVar9 = puVar9 + 2;
            puVar3 = puVar3 + 2;
            *puVar2 = *puVar8;
          } while (uVar4 != 0);
        }
        uVar5 = uVar5 + 0x80;
        puVar2 = puVar3;
      } while (uVar5 < param_2);
    }
    *piVar1 = (int)puVar3;
  }
  else {
    *data_004F2DC8 = data_004F2DC8[1];
  }
  return;
}

