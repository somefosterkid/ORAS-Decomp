//! 0x0024055C sub_main_0024055C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern u8 data_002406C4[];
extern "C" undefined4 sub_main_0024055C(u8 *param_1,uint param_2)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  
  param_2 = param_2 & 0xffff;
  if (!(*(char *)(data_002406C4 + 0x14) == '\0')) {
    iVar7 = 0;
    if (!(*(char *)(data_002406C4 + 0x11) == '\0')) {
      iVar2 = sub_main_0017F058();
      if (iVar2 != 0) {
        iVar7 = *(int *)(iVar2 + 0xc);
      }
      iVar7 = iVar7 + 0x88;
    } else {
      iVar2 = sub_main_0017F058();
      if (iVar2 != 0) {
        iVar7 = *(int *)(iVar2 + 0xc);
      }
      iVar7 = iVar7 + 0x58;
    }
    sub_main_0017E9BC(param_1);
    puVar4 = *(ushort **)(param_1_c + 0x164);
    puVar5 = *(ushort **)(param_1_c + 0x168);
    uVar1 = (int)puVar5 - (int)puVar4 >> 3;
    while (uVar3 = uVar1, 0 < (int)uVar3) {
      uVar1 = (int)uVar3 / 2;
      if (puVar4[uVar1 * 4] < param_2) {
        puVar4 = puVar4 + uVar1 * 4 + 4;
        uVar1 = (uVar3 - uVar1) - 1;
      }
    }
    bVar8 = puVar4 <= puVar5;
    if (puVar5 != puVar4) {
      uVar3 = (uint)*puVar4;
      bVar8 = param_2 <= uVar3;
    }
    if (bVar8 && (puVar5 != puVar4 && uVar3 != param_2)) {
      puVar4 = puVar5;
    }
    if (puVar5 != puVar4) {
      uVar6 = *(undefined4 *)(puVar4 + 2);
      sub_main_0017EA10(iVar7);
      return uVar6;
    }
    sub_main_0017EA10(iVar7);
  } else {
    puVar4 = *(ushort **)(param_1_c + 0x164);
    puVar5 = *(ushort **)(param_1_c + 0x168);
    uVar1 = (int)puVar5 - (int)puVar4 >> 3;
    while (uVar3 = uVar1, 0 < (int)uVar3) {
      uVar1 = (int)uVar3 / 2;
      if (puVar4[uVar1 * 4] < param_2) {
        puVar4 = puVar4 + uVar1 * 4 + 4;
        uVar1 = (uVar3 - uVar1) - 1;
      }
    }
    bVar8 = puVar4 <= puVar5;
    if (puVar5 != puVar4) {
      uVar3 = (uint)*puVar4;
      bVar8 = param_2 <= uVar3;
    }
    if (bVar8 && (puVar5 != puVar4 && uVar3 != param_2)) {
      puVar4 = puVar5;
    }
    if (puVar5 != puVar4) {
      return *(undefined4 *)(puVar4 + 2);
    }
  }
  return 0;
}

