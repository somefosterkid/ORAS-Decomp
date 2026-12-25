//@flags: fpreg
//! 0x0011179C sub_main_0011179C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011CEB0(...);
extern "C" void sub_main_0011CF38(...);
extern "C" void sub_main_0013015C(...);
extern "C" undefined4 sub_main_0013EFB8(...);
extern "C" void sub_main_00152618(...);
extern int data_001119CC;
extern "C" void sub_main_0011179C(u8 *param_1,uint param_2)
{
  u8 *param_1_c = param_1;
  uint param_2_c = param_2;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  u8 *iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  uint uStack_30;
  u8 *iStack_2c;
  u8 *iStack_28;
  
  iVar12 = *(int *)(param_1_c + 0x178);
  iVar6 = param_1_c + 0x160;
  iStack_2c = param_1_c + 0x130;
  iStack_34 = iVar12;
  uStack_30 = param_2_c;
  iStack_28 = iVar6;
  if (*(char *)(iVar12 + 0x73) != '\0') {
    sub_main_0011CF38(iVar12,0,2,1); return ; }
  uVar8 = 0;
  do {
    if ((param_2_c & 1 << (uVar8 & 0xff)) != 0) {
      uVar13 = (uint)(uVar8 != 0 && uVar8 != 2);
      if (uVar8 == 4) {
        uVar9 = *(uint *)(iVar12 + 0x80);
      }
      else if (uVar8 < 3) {
        uVar9 = *(uint *)(iVar12 + (uint)*(byte *)(data_001119CC + uVar8) * 4 + 0x80);
      }
      else {
        uVar9 = *(uint *)(iVar12 + 0x84);
      }
      if (uVar9 != 0xffffffff) {
        undefined4 uStack_48;
        piVar11 = *(int **)(iVar12 + 0xc);
        if (uVar9 < (uint)piVar11[1]) {
          sub_main_0013015C(*(undefined4 *)(*piVar11 + uVar9 * 0x1c));
          piVar11[4] = uVar9;
        }
        if (iVar6 == 0) {
          uVar4 = 1;
          uVar9 = *(uint *)(iVar12 + uVar8 * 4 + 0x28);
          piVar11 = *(int **)(iVar12 + 8);
          puVar1 = (undefined4 *)(iStack_2c + uVar13 * 0x18);
          if ((uVar9 < *(ushort *)(piVar11 + 1)) &&
             (iVar2 = *piVar11 + uVar9 * 0x40, *(char *)(iVar2 + 4) != '\0')) {
            piVar3 = *(int **)(iVar2 + 0x1c);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3);
              sub_main_00152618();
            }
            uStack_48 = *puVar1;
            uStack_44 = puVar1[1];
            uStack_40 = puVar1[2];
            uStack_3c = puVar1[3];
            uVar13 = (u32)(puVar1[5]);
            uVar5 = 1;
            uVar7 = 1;
            iVar2 = *piVar11 + uVar9 * 0x40;
            goto LAB_0011199c;
          }
        }
        else {
          piVar11 = *(int **)(iVar12 + 8);
          uVar9 = *(uint *)(iVar12 + uVar8 * 4 + 0x28);
          puVar10 = (undefined4 *)(iStack_2c + uVar13 * 0x18);
          puVar1 = (undefined4 *)(iVar6 + uVar13 * 0xc);
          if ((uVar9 < *(ushort *)(piVar11 + 1)) &&
             (iVar2 = *piVar11 + uVar9 * 0x40, *(char *)(iVar2 + 4) != '\0')) {
            piVar3 = *(int **)(iVar2 + 0x1c);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3);
              sub_main_00152618();
            }
            uStack_48 = *puVar10;
            uStack_44 = puVar10[1];
            uStack_40 = puVar10[2];
            uStack_3c = puVar10[3];
            uVar13 = (u32)(puVar10[5]);
            uVar4 = puVar1[2];
            uVar5 = *puVar1;
            uVar7 = puVar1[1];
            iVar2 = *piVar11 + uVar9 * 0x40;
LAB_0011199c:
            sub_main_0011CEB0(iVar2,uVar5,&uStack_48,uVar7,uVar4,uVar13 & 0xff);
          }
        }
      }
    }
    uVar8 = uVar8 + 1;
    if (2 < uVar8) {
      sub_main_0013EFB8(iVar12,4);
      *(uint *)(iVar12 + 0x74) = param_2_c;
      *(undefined1 *)(iVar12 + 0x73) = 1;
      return;
    }
  } while( true );
}

