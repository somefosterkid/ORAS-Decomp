//@flags: O2
//! 0x00284964 sub_main_00284964
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 * sub_main_001722D0(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" undefined4 sub_main_0052B888(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern "C" void sub_main_00570D20(...);
extern undefined4 data_00284D34;
extern undefined4 data_00284D38;
extern int data_00284D3C;
extern int data_00284D40;
template <class P> static inline int ihvc_0(P p) { return (**(code **)*p)(p); }
extern "C" void sub_main_00284964(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 auStack_50 [2];
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 auStack_2c [2];
  
  puVar3 = (undefined4 *)sub_main_001722D0(param_2,0);
  uVar2 = data_00284D34;
  uStack_6c = data_00284D38;
  if (puVar3 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)puVar3[1];
    puVar11 = (undefined4 *)*puVar3;
    puVar8 = puVar11;
    if (puVar11 != puVar9) {
      do {
        ihvc_0(puVar8);
        puVar8 = puVar8 + 8;
      } while (puVar8 != puVar9);
      puVar3[1] = puVar3[1] - ((int)puVar9 - (int)puVar11 & 0xffffffe0U);
    }
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar4 + 0x10) - iVar6) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      uVar10 = 0;
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar6);
      uVar7 = *puVar5;
      bVar1 = *(byte *)((int)puVar5 + 3);
      *(int *)(param_1 + 0xc) = iVar6 + 4;
      while( true ) {
        if ((uVar7 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        auStack_48[0] = uVar2;
        sub_main_0052B8EC(param_1,&uStack_40);
        sub_main_0052B818(param_1,&uStack_38);
        sub_main_0052B818(param_1,&uStack_34);
        sub_main_0052B888(param_1,auStack_30);
        sub_main_0052B818(param_1,auStack_2c);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar8 = (undefined4 *)puVar3[1];
        if (puVar8 == (undefined4 *)puVar3[2]) {
          sub_main_00570D20(puVar3,puVar8,auStack_48);
        }
        else {
          ((undefined4 * *)puVar3)[1] = puVar8 + 8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = uStack_6c;
            puVar8[2] = uStack_40;
            puVar8[3] = uStack_3c;
            puVar8[4] = uStack_38;
            puVar8[5] = uStack_34;
            *(undefined2 *)(puVar8 + 6) = auStack_30[0];
            puVar8[7] = auStack_2c[0];
            *puVar8 = uVar2;
          }
        }
        uVar10 = uVar10 + 1;
      }
      puVar9 = (undefined4 *)puVar3[1];
      puVar11 = (undefined4 *)*puVar3;
      puVar8 = puVar11;
      if (puVar11 != puVar9) {
        do {
          ihvc_0(puVar8);
          puVar8 = puVar8 + 8;
        } while (puVar8 != puVar9);
        puVar3[1] = puVar3[1] - ((int)puVar9 - (int)puVar11 & 0xffffffe0U);
      }
    }
    return;
  }
  sub_main_0010018C(&puStack_78,data_00284D3C,0xc,1);
  puVar8 = puStack_74;
  puVar3 = puStack_78;
  puVar9 = puStack_78;
  if (puStack_78 != puStack_74) {
    do {
      ihvc_0(puVar9);
      puVar9 = puVar9 + 8;
    } while (puVar9 != puVar8);
    puStack_74 = (undefined4 *)((int)puStack_74 - ((int)puVar8 - (int)puVar3 & 0xffffffe0U));
  }
  iVar6 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar6 + 0x10) - iVar4) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    uVar10 = 0;
    puVar5 = (uint *)(iVar4 + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x18));
    uVar7 = *puVar5;
    bVar1 = *(byte *)((int)puVar5 + 3);
    *(int *)(param_1 + 0xc) = iVar4 + 4;
    while( true ) {
      if (((uVar7 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_00284b2c;
      auStack_68[0] = uVar2;
      sub_main_0052B8EC(param_1,&uStack_60);
      sub_main_0052B818(param_1,&uStack_58);
      sub_main_0052B818(param_1,&uStack_54);
      sub_main_0052B888(param_1,auStack_50);
      sub_main_0052B818(param_1,&uStack_4c);
      puVar3 = puStack_74;
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_74 == puStack_70) {
        sub_main_00570D20(&puStack_78,puStack_74,auStack_68);
        puVar3 = puStack_74;
      }
      else {
        puVar3 = puStack_74 + 8;
        if (puStack_74 != (undefined4 *)0x0) {
          *puStack_74 = uStack_6c;
          puStack_74[2] = uStack_60;
          puStack_74[3] = uStack_5c;
          puStack_74[4] = uStack_58;
          puStack_74[5] = uStack_54;
          *(undefined2 *)(puStack_74 + 6) = auStack_50[0];
          puStack_74[7] = uStack_4c;
          *puStack_74 = uVar2;
        }
      }
      puStack_74 = puVar3;
      uVar10 = uVar10 + 1;
    }
    puVar8 = puStack_78;
    if (puStack_78 != puStack_74) {
      do {
        ihvc_0(puVar8);
        puVar8 = puVar8 + 8;
      } while (puVar8 != puVar3);
      puStack_74 = (undefined4 *)((int)puStack_74 - ((int)puVar3 - (int)puStack_78 & 0xffffffe0U));
    }
  }
LAB_00284b2c:
  __aeabi_vec_dtor(&puStack_78,data_00284D40,0xc,1);
  return;
}

