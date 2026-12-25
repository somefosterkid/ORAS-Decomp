//@flags: fpreg
//! 0x001518B8 sub_main_001518B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E380(void);
extern "C" int sub_main_0016931C(...);
extern "C" int sub_main_00169B88(uint param_1);
extern "C" int sub_main_00169BA4(int param_1,uint param_2);
extern "C" int sub_main_0016A1AC(undefined4 param_1, int param_2, int param_3, s32);
extern "C" int sub_main_0016A24C(undefined4 param_1, int param_2, int param_3, s32);
extern "C" int sub_main_0016A364(undefined4 param_1);
extern "C" int sub_main_0016BD98(...);
extern "C" int sub_main_001761E4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5);
extern "C" int sub_main_0017622C(...);
extern "C" undefined4 sub_main_001518B8(undefined4 param_1,uint *param_2,int param_3)
{
  undefined4 param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int puVar4_i1;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint *apuStack_48 [2];
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *apuStack_30 [2];
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = sub_main_0014E380();
  iVar6 = *(int *)(iVar1 + 0x24);
  puVar4 = (uint *)(*param_2 << 1);
  iVar1 = *(int *)(iVar1 + 0x38);
  uVar5 = (*param_2 & 0x7fffffff) >> 0x18;
  if (uVar5 == 0x23) {
LAB_00151ab4:
    puVar4 = (uint *)param_2[0x1c];
    uStack_38 = param_2[0x1e];
    uStack_34 = param_2[0x1f];
    puStack_40 = puVar4;
    iVar2 = sub_main_0016BD98(iVar1,&puStack_40, 0, 0);
    if (iVar2 != 0) goto LAB_00151b78;
    puVar4 = &uStack_28;
    uStack_28 = param_2[0x20];
    uStack_24 = param_2[0x21];
    apuStack_30[0] = (uint *)param_2[0x1d];
    iVar1 = sub_main_0016BD98(iVar1,apuStack_30, 0, 0);
    if (iVar1 == 0) goto LAB_00151b78;
    if (uVar5 == 0x23) {
      puVar4 = (uint *)0x17;
      apuStack_48[0] = param_2;
      iVar1 = sub_main_001761E4(param_1_c,0x16,0x17,0x18, 0);
    }
    else {
      if (uVar5 != 0x24) goto LAB_00151b78;
      puVar4_i1 = 0x14;
      apuStack_48[0] = param_2;
      iVar1 = sub_main_001761E4(param_1_c,0x13,0x14,0x15, 0);
    }
  }
  else {
    if (uVar5 < 0x23) {
      if (uVar5 == 0xc) {
        puVar4 = param_2;
        iVar1 = sub_main_0016A24C(param_1_c, 0, 0, 0);
      }
      else if (uVar5 == 0x16) {
        puVar4 = param_2;
        iVar1 = sub_main_0016A1AC(param_1_c, 0, 0, 0);
      }
      else {
        if (uVar5 != 0x1f && uVar5 != 0x20) goto LAB_00151b78;
        puVar4 = (uint *)param_2[0x1e];
        uStack_38 = param_2[0x20];
        uStack_34 = param_2[0x21];
        puStack_40 = puVar4;
        iVar2 = sub_main_0016BD98(iVar1,&puStack_40, 0, 0);
        if (iVar2 != 0) goto LAB_00151b78;
        if (uVar5 == 0x1f) {
          iVar1 = sub_main_00169B88(param_2[0x1d] & 0xff);
          if (iVar1 == 0) goto LAB_00151b78;
          puVar4 = (uint *)0x1a;
          apuStack_48[0] = param_2;
          iVar1 = sub_main_001761E4(param_1_c,0x19,0x1a,0x1b, 0);
        }
        else {
          puVar4 = (uint *)param_2[0x1f];
          uStack_28 = param_2[0x22];
          uStack_24 = param_2[0x23];
          apuStack_30[0] = puVar4;
          iVar1 = sub_main_0016BD98(iVar1,apuStack_30, 0, 0);
          if (iVar1 == 0) goto LAB_00151b78;
          iVar1 = sub_main_0014E380();
          puVar4 = (uint *)param_2[0x1d];
          uVar3 = *(undefined4 *)(iVar1 + 0x40);
          uVar5 = (uint)puVar4 & 0xff;
          iVar2 = *(int *)(*(int *)(iVar1 + 0x1c) + 0x14);
          iVar1 = sub_main_00169B88(uVar5);
          if (((iVar1 == 0) || (iVar1 = sub_main_00169BA4(uVar3,uVar5), iVar1 != 0)) ||
             (*(char *)(iVar2 + 0x18) == '\0')) goto LAB_00151b78;
          puVar4 = (uint *)0x1d;
          apuStack_48[0] = param_2;
          iVar1 = sub_main_001761E4(param_1_c,0x1c,0x1d,0x1e, 0);
        }
      }
      if (iVar1 != 0) {
        return 1;
      }
      goto LAB_00151b78;
    }
    if (uVar5 == 0x24) goto LAB_00151ab4;
    if (uVar5 != 0x27) goto LAB_00151b78;
    puStack_3c = (uint *)param_2[0x1f];
    puStack_40 = (uint *)param_2[0x1e];
    puVar4 = (uint *)param_2[0x1d];
    apuStack_48[0] = puVar4;
    iVar2 = sub_main_0016BD98(iVar1,apuStack_48, 0, 0);
    if (iVar2 == 0) goto LAB_00151b78;
    uVar5 = (*(uint *)(iVar1 + 0x50) & 0x8000000) >> 0x1b;
    bVar7 = uVar5 == 0;
    if (bVar7) {
      uVar5 = (uint)*(byte *)((int)param_2 + 0xc3);
    }
    if (!bVar7 || uVar5 != 0) goto LAB_00151b78;
    puVar4 = param_2;
    iVar1 = sub_main_0017622C(param_1_c,0xb, 0);
  }
  if (iVar1 != 0) {
    return 1;
  }
LAB_00151b78:
  if (param_3 != 0) {
    if (*(byte *)((int)param_2 + 0xc3) < 2) {
      iVar1 = sub_main_0014E380();
      puVar4 = (uint *)(uint)*(byte *)((int)param_2 + 0x59);
      iVar1 = sub_main_0016931C(*(undefined4 *)(iVar1 + 0x1c),(char)param_2[0x16], 0);
      if (iVar1 != 0) {
        apuStack_48[0] = param_2;
        uVar3 = sub_main_001761E4(param_1_c,0x11,0x12,0, 0);
        return uVar3;
      }
      if (*(char *)((int)param_2 + 0xc3) == '\0') {
        if (*(char *)(iVar6 + 0x2e) != '\0') {
          uVar3 = sub_main_0017622C(param_1_c,0x10,param_2);
          return uVar3;
        }
        uVar3 = sub_main_0017622C(param_1_c,0xf,param_2);
        return uVar3;
      }
    }
    uStack_38 = param_2[0x12];
    puStack_40 = (uint *)param_2[0x11];
    uStack_34 = param_2[0x13];
    puStack_3c = puVar4;
    iVar1 = sub_main_0016A364(0);
    if (iVar1 != 0) {
      uVar3 = sub_main_0017622C(param_1_c,0x1f,param_2);
      return uVar3;
    }
  }
  return 0;
}

