//@flags: thumb5Os
//! 0x00102D02 sub_main_00102D02
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102B04(void);
extern "C" void sub_main_00102D02(uint param_1,uint param_2,uint param_3,code *param_4)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_3 != 0) && (param_2 != 0)) {
    if (10 < param_2) {
      sub_main_00102B04();
    }
    uVar8 = param_1;
    while (uVar8 < param_3 * (param_2 - 1) + param_1) {
      uVar7 = uVar8 + param_3;
      while ((param_1 <= uVar8 && (iVar2 = (*param_4)(uVar8,uVar7), 0 < iVar2))) {
        uVar8 = uVar8 - param_3;
      }
      puVar4 = (undefined4 *)(uVar8 + param_3);
      uVar3 = 0;
      uVar8 = uVar7;
      if (((param_3 | uVar7) & 3) == 0) {
        for (; uVar3 < param_3; uVar3 = uVar3 + 4) {
          puVar5 = (undefined4 *)(uVar7 + uVar3);
          uVar6 = *puVar5;
          while (puVar5 = (undefined4 *)((int)puVar5 - param_3), puVar4 <= puVar5) {
            *(undefined4 *)((int)puVar5 + param_3) = *puVar5;
          }
          *(undefined4 *)((int)puVar5 + param_3) = uVar6;
        }
      }
      else {
        for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
          puVar5 = (undefined4 *)(uVar7 + uVar3);
          uVar1 = *(undefined1 *)puVar5;
          while (puVar5 = (undefined4 *)((int)puVar5 - param_3), puVar4 <= puVar5) {
            *(undefined1 *)((int)puVar5 + param_3) = *(undefined1 *)puVar5;
          }
          *(undefined1 *)((int)puVar5 + param_3) = uVar1;
        }
      }
    }
  }
  return;
}

