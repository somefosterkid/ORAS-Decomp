//! 0x00176418 sub_main_00176418
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong _ZdlPv(...);
extern "C" int sub_main_00165F10(void);
extern "C" int sub_main_001763A0(...);
extern "C" longlong sub_main_00176418(u8 *param_1,uint param_2)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  ulonglong xo_r1_01_64;
  undefined4 uVar6;
  code *pcVar7;
  uint uStack_20;
  code *pcStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (param_2 < 3) {
    puVar1 = (uint *)(param_1 + param_2 * 0xc + 0xce0);
  }
  else {
    puVar1 = (uint *)0x0;
  }
  uVar4 = *puVar1;
  if (99 < uVar4) {
    puVar5 = (uint *)puVar1[1];
    if (puVar5 != puVar1 + 1) {
      do {
        pcVar7 = (code *)puVar5[-3];
        if (((uint)pcVar7 & 0x20) == 0) {
          puVar1 = puVar5 + -0x35;
          sub_main_00165F10();
          piVar2 = *(int **)(param_1 + 0xd08);
          uVar6 = xo_r1;
          if (piVar2 != (int *)0x0) {
            pcVar7 = *(code **)(*piVar2 + 8);
            (*pcVar7)(piVar2,puVar1);
            uVar6 = xo_r1_00;
          }
          if (puVar1 != (uint *)0x0) {
            uStack_20 = puVar5[-0x24];
            uStack_14 = puVar5[-0x22];
            uStack_18 = puVar5[-0x23];
            pcStack_1c = pcVar7;
            if (((uStack_20 == 0) ||
                (iVar3 = sub_main_001763A0(param_1,&uStack_20,uStack_20 & 0xff), iVar3 == 0)) &&
               (uStack_18 != 0 || uStack_14 != 0)) {
              sub_main_001763A0(param_1,&uStack_20,uStack_18 & 0xff);
            }
            xo_r1_01_64 = _ZdlPv(puVar1);
            uVar6 = (u32)(xo_r1_01_64 >> 32);
          }
          return ((ulonglong)(uVar6) << 32 | (ulonglong)(u32)(1));
        }
        puVar5 = (uint *)*puVar5;
      } while (puVar5 != puVar1 + 1);
    }
    uVar4 = 0;
  }
  return (ulonglong)uVar4 << 0x20;
}

