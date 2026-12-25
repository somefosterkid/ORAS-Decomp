//! 0x00234DBC sub_main_00234DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(undefined4 *param_1);
extern "C" void sub_main_0018D5DC(int *param_1,int param_2);
extern "C" int sub_main_00205560(undefined4 *param_1, undefined1 *);
extern "C" undefined4 * sub_main_00205618(undefined4 *param_1);
extern "C" void sub_main_002347EC(int param_1, undefined4 *param_2, undefined4 *);
extern "C" undefined4 sub_main_002517F8(u8 *, undefined1 *);
extern "C" undefined4 sub_main_0052B818(u8 *, uint *param_2);
extern "C" undefined4 sub_main_0052B888(u8 *, undefined2 *param_2);
extern "C" void sub_main_0056E364(int *param_1, undefined4 *, int *param_3);
extern "C" int * sub_main_0056E45C(int *param_1);
extern "C" undefined4 sub_main_00234DBC(undefined4 param_1,u8 *param_2)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined1 auStack_f0 [104];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  uint auStack_70 [4];
  ushort auStack_60 [4];
  undefined4 *apuStack_58 [3];
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *apuStack_40 [5];
  undefined4 uStack_2c;
  u8 *iStack_28;
  
  uStack_2c = param_1;
  iStack_28 = param_2;
  sub_main_0052B888(param_2,auStack_60);
  uVar9 = 0;
  if (auStack_60[0] != 0) {
    do {
      puStack_84 = (undefined4 *)0x0;
      puStack_80 = (undefined4 *)0x0;
      puStack_7c = (undefined4 *)0x0;
      puStack_78 = (undefined4 *)0x0;
      iStack_74 = 0;
      uStack_88 = 0;
      sub_main_0018D5DC((int *)(&uStack_88),1);
      puStack_78 = puStack_80;
      *(undefined4 * *)puStack_80 = puStack_80;
      ((undefined4 * *)puStack_80)[1] = puStack_80;
      puStack_80 = puStack_80 + 0x1c;
      sub_main_0052B818(param_2,auStack_70);
      puVar2 = puStack_78;
      uVar11 = (ulonglong)auStack_70[0];
      puVar3 = (undefined4 *)*puStack_78;
      while (uVar10 = (undefined4)uVar11, puVar3 != puVar2) {
        apuStack_58[0] = puVar3;
        sub_main_0056E364((int *)(&puStack_44),&uStack_88,(int *)(apuStack_58));
        puVar3 = puStack_44;
      }
      iVar4 = *(int *)(param_2 + 8);
      iVar6 = *(int *)(param_2 + 0xc);
      if (3 < (uint)(*(int *)(iVar4 + 0x10) - iVar6)) {
        uVar8 = 0;
        puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar6);
        uVar7 = *puVar5;
        bVar1 = *(byte *)((int)puVar5 + 3);
        *(int *)(param_2 + 0xc) = iVar6 + 4;
LAB_00234db8:
        uVar10 = (undefined4)uVar11;
        if ((uVar8 < (uVar7 & 0xffffff | (uint)bVar1 << 0x18)) && (*(char *)(param_2 + 4) == '\0'))
        {
          sub_main_001784F0((undefined4 *)auStack_f0);
          sub_main_002517F8(param_2,auStack_f0);
          puVar2 = puStack_78;
          if (*(char *)(param_2 + 4) == '\0') goto LAB_00234d40;
          puVar3 = (undefined4 *)*puStack_78;
          while (uVar10 = (undefined4)uVar11, puVar3 != puVar2) {
            puStack_4c = puVar3;
            sub_main_0056E364((int *)(apuStack_40),&uStack_88,(int *)(&puStack_4c));
            puVar3 = apuStack_40[0];
          }
          sub_main_00205618((undefined4 *)auStack_f0);
        }
        goto LAB_00234dcc;
      }
      *(undefined1 *)(param_2 + 4) = 1;
LAB_00234dcc:
      uStack_48 = uVar10;
      sub_main_002347EC(uStack_2c,&uStack_48,&uStack_88);
      sub_main_0056E45C((int *)(&uStack_88));
      uVar9 = uVar9 + 1;
    } while (uVar9 < auStack_60[0]);
  }
  return 1;
LAB_00234d40:
  if (puStack_84 == (undefined4 *)0x0) {
    if (puStack_80 == puStack_7c) {
      sub_main_0018D5DC((int *)(&uStack_88),0);
    }
    puVar3 = puStack_80;
    puStack_80 = puStack_80 + 0x1c;
  }
  else {
    puVar3 = puStack_84;
    puStack_84 = (undefined4 *)*puStack_84;
  }
  if (puVar3 + 2 != (undefined4 *)0x0) {
    sub_main_00205560(puVar3 + 2,auStack_f0);
  }
  *(undefined4 * *)puVar3 = puVar2;
  puVar3[1] = puVar2[1];
  *(undefined4 **)puVar2[1] = puVar3;
  ((undefined4 * *)puVar2)[1] = puVar3;
  iStack_74 = iStack_74 + 1;
  sub_main_00205618((undefined4 *)auStack_f0);
  uVar8 = uVar8 + 1;
  goto LAB_00234db8;
}

