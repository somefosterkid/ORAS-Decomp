//! 0x00194A30 sub_main_00194A30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_00194A30(u8 *param_1,int param_2,uint *param_3,uint param_4)
{
  u8 *param_1_c = param_1;
  uint *param_3_c = param_3;
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  undefined2 uStack_24;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 == 0) {
    return 0;
  }
  uVar8 = *param_3_c;
  uVar5 = param_3_c[1];
  if (0x7ffffff < uVar8 + 0xec000000) {
    return 0;
  }
  uVar6 = uVar8;
  if ((param_4 & 0xc) == 0) {
    if ((param_4 & 3) == 1) {
      uVar6 = uVar8 + uVar5;
    }
    if ((param_4 & 3) == 2) {
      uVar6 = uVar6 + uVar5 * 2;
    }
  }
  uVar2 = param_4 << 0x1c;
  if ((param_4 & 0xf) >> 2 == 1) {
    if ((param_4 & 3) == 1) {
      uVar6 = uVar6 + uVar5 * 2;
    }
    if ((param_4 & 3) == 2) {
      uVar6 = uVar6 + uVar5 * 4;
    }
  }
  bVar10 = (param_4 & 0xf) >> 2 == 2;
  if (bVar10) {
    uVar2 = param_4 & 3;
  }
  if (bVar10 && uVar2 == 1) {
    iVar1 = (int)((longlong)(int)(uVar5 + 0xd) * -0x6db6db6d + ((ulonglong)(uVar5 + 0xd) << 0x20) >>
                 0x20);
    uVar6 = uVar6 + ((iVar1 >> 3) - (iVar1 >> 0x1f)) * 8;
  }
  if (uVar6 < 0x14000001) {
    return 0;
  }
  if (0x1c000000 < uVar6) {
    return 0;
  }
  puVar9 = *(uint **)(param_1_c + (*(ushort *)(param_1_c + 0x131a) & 1) * 0x60 + param_2 * 4 + 0x10b0);
  *(undefined2 *)((int)puVar9 + 0xbe) = *(undefined2 *)((int)param_3_c + 0x12);
  puVar9[0x2c] = uVar5 >> 0x10 | uVar5 << 0x10;
  puVar9[0x2b] = uVar8 + 0xc000000 >> 0x10 | uVar8 << 0x10;
  uStack_24 = (undefined2)param_4;
  *(undefined2 *)(puVar9 + 0x2d) = uStack_24;
  *(ushort *)(puVar9 + 0x2f) = (ushort)puVar9[0x2f] & 0xfffd | ((short)(*(char *)&param_3_c[4]) & 1U) << 1;
  if ((param_4 & 0xf) >> 2 != 2) goto LAB_00194c48;
  puVar4 = (undefined2 *)param_3_c[2];
  if (puVar4 == (undefined2 *)0x0) {
LAB_00194c3c:
    uVar3 = (ushort)puVar9[0x2f] & 0xfffe;
  }
  else {
    puVar7 = (undefined2 *)((int)puVar9 + 0xb6);
    iVar1 = 1;
    *(undefined2 *)((int)puVar9 + 0xb6) = *puVar4;
    do {
      iVar1 = iVar1 + -1;
      puVar7[1] = puVar4[1];
      puVar4 = puVar4 + 2;
      puVar7 = puVar7 + 2;
      *puVar7 = *puVar4;
    } while (iVar1 != 0);
    if (param_3_c[2] == 0) goto LAB_00194c3c;
    uVar3 = (ushort)puVar9[0x2f] | 1;
  }
  *(ushort *)(puVar9 + 0x2f) = uVar3;
LAB_00194c48:
  *puVar9 = *puVar9 | 0x40200000;
  puVar9[0x29] = 0;
  return 1;
}

