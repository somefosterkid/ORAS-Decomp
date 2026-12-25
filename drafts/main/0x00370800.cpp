//! 0x00370800 sub_main_00370800
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, uint *, int, int);
extern "C" undefined4 * sub_main_00370800(Unk_main_vtable_005DAE24 *param_1,uint *param_2,uint param_3,byte param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int ua_r4;
  int iVar6;
  bool bVar7;
  
  sub_main_00300CDC(param_1,param_2,param_3,param_4);
  uVar4 = (**(code **)(**(int **)(ua_r4 + 4) + 0x14))(*(int **)(ua_r4 + 4));
  puVar5 = *(undefined4 **)(ua_r4 + 0x2c);
  if (uVar4 < 4) {
    if ((bool)((byte)(uVar4 >> 1) & 1)) {
      puVar3 = (undefined1 *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 2);
      *puVar3 = 0;
    }
    puVar2 = puVar5;
    if ((int)(uVar4 << 0x1f) < 0) {
      puVar2 = (undefined4 *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = 0;
    }
    return puVar2;
  }
  if (((uint)puVar5 & 3) != 0) {
    iVar6 = 4 - ((uint)puVar5 & 3);
    puVar2 = puVar5;
    if (iVar6 != 2) {
      puVar2 = (undefined4 *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = 0;
    }
    uVar4 = uVar4 - iVar6;
    puVar5 = puVar2;
    if (1 < iVar6) {
      puVar5 = (undefined4 *)((int)puVar2 + 2);
      *(undefined2 *)puVar2 = 0;
    }
  }
  bVar7 = 0x1f < uVar4;
  uVar4 = uVar4 - 0x20;
  do {
    if (bVar7) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5 = puVar5 + 8;
      bVar7 = 0x1f < uVar4;
      uVar4 = uVar4 - 0x20;
    }
  } while (bVar7);
  if ((bool)((byte)(uVar4 >> 4) & 1)) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = puVar5 + 4;
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5 = puVar5 + 2;
  }
  uVar1 = uVar4 << 0x1e;
  puVar2 = puVar5;
  if ((bool)((byte)((uVar4 << 0x1c) >> 0x1e) & 1)) {
    puVar2 = puVar5 + 1;
    *puVar5 = 0;
  }
  if (uVar1 == 0) {
    return puVar2;
  }
  puVar5 = puVar2;
  if ((int)uVar1 < 0) {
    puVar5 = (undefined4 *)((int)puVar2 + 2);
    *(undefined2 *)puVar2 = 0;
  }
  puVar2 = puVar5;
  if ((uVar1 & 0x40000000) != 0) {
    puVar2 = (undefined4 *)((int)puVar5 + 1);
    *(undefined1 *)puVar5 = 0;
  }
  return puVar2;
}

