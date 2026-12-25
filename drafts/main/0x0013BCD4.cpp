//! 0x0013BCD4 sub_main_0013BCD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00595B2C[];
extern undefined4 data_005DFC48[];
extern "C" undefined4 sub_main_00139C3C(...);
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" int sub_main_001469AC(...);
extern "C" int sub_main_00146AEC(...);
extern "C" int * sub_main_00150148(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_001505DC(s32);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163D0C(int param_1, s32, s32);
extern "C" void sub_main_001694E0(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_0016BD7C(...);
extern "C" void sub_main_001733E4(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined1 * sub_main_00184910(int param_1);
extern "C" undefined1 sub_main_0013BCD4(u8 *param_1,u8 *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  int aiStack_38 [5];
  
  if (*(char *)(param_1 + 0xb) == '\0') {
    return 0;
  }
  sub_main_0016BD7C(aiStack_38,*(undefined4 *)(param_1 + 0x388), 0, 0);
  if (*(int *)(param_2 + 4) != aiStack_38[0] && *(int *)(param_2 + 4) != 0) {
    return 0;
  }
  puVar11 = *(undefined1 **)(param_2 + 0x18);
  puVar7 = *(undefined1 **)(param_2 + 0x1c);
  puVar9 = (undefined1 *)0x0;
  puVar6 = (undefined1 *)0x0;
  if (puVar7 != puVar11) {
    uVar10 = 0;
    puVar9 = puVar11;
    do {
      puVar9 = puVar9 + 1;
      uVar10 = uVar10 + 1;
    } while (puVar7 != puVar9);
    if (uVar10 == 0) {
      puVar9 = (undefined1 *)0x0;
      for (; puVar7 != puVar11; puVar11 = puVar11 + 1) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = *puVar11;
        }
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined1 *)0x0;
    }
    else {
      uVar1 = 0x20;
      if (0x1f < uVar10) {
        uVar1 = uVar10;
      }
      puVar6 = (undefined1 *)sub_main_00184910(uVar1);
      puVar9 = puVar6;
      for (; puVar7 != puVar11; puVar11 = puVar11 + 1) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = *puVar11;
        }
        puVar9 = puVar9 + 1;
      }
      sub_main_00160F18(0);
      puVar9 = puVar6 + uVar10;
    }
  }
  iVar8 = *(int *)(param_1 + 0x2c);
  sub_main_00163D0C(iVar8 + 8, 0, 0);
  sub_main_001733E4(iVar8 + 8,puVar6,(int)puVar9 - (int)puVar6);
  piVar2 = (int *)sub_main_00150148(1,((int)0xEA60));
  if (!(*(char *)(param_1 + 10) == '\0')) {
    aiStack_38[0] = 1;
    iVar8 = sub_main_001469AC(*(undefined4 *)(param_1 + 0x24),piVar2,*(undefined4 *)(param_1 + 900),
                              *(undefined4 *)(param_1 + 0x2c));
    if (iVar8 != 0) {
      *(undefined1 *)(param_1 + 10) = 0;
LAB_0013ba54:
      uVar10 = 0;
      do {
        if (*(int *)(param_1 + uVar10 * 4 + 0x340) == 0) {
          *(int **)(param_1 + uVar10 * 4 + 0x340) = piVar2;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x10);
      puVar3 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *data_00595B2C;
        uVar5 = data_00595B2C[1];
        ((u8 * *)puVar3)[1] = param_1;
        puVar3[2] = uVar4;
        puVar3[3] = uVar5;
        *(undefined4 * *)puVar3 = data_005DFC48;
        ((int * *)puVar3)[4] = piVar2;
        sub_main_001464C4(piVar2,2);
        sub_main_0014649C(piVar2,puVar3,0,1);
      }
      sub_main_00160F18(puVar6);
      return 1;
    }
  } else {
    iVar8 = sub_main_00146AEC(*(undefined4 *)(param_1 + 0x24),piVar2,*(undefined4 *)(param_1 + 0x2c)
                             );
    if (iVar8 != 0) goto LAB_0013ba54;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  uVar4 = sub_main_001505DC(0);
  uVar5 = sub_main_00139C3C();
  sub_main_001694E0(uVar5,uVar4);
  sub_main_00160F18(puVar6);
  return 0;
}

