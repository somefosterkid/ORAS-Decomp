//! 0x0029D0F4 sub_main_0029D0F4
#include "types.h"
extern "C" void sub_main_002AD7B0();
extern "C" void sub_main_0053FAF0();
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" uint *sub_main_001722D0(int, s32);
extern "C" void sub_main_00573D84(...);
static void sub_main_0029D0F4_body(u8 *param_1, undefined4 param_2, s32 k0, s32 k1) {
  byte bVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  
  puVar2 = (uint *)sub_main_001722D0(param_2,k0);
  if (puVar2 == (uint *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = k1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar8 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = k1;
      *puVar2 = k0;
    }
    else {
      puVar4 = (uint *)(*(int *)(param_1 + 0xc) + *(int *)(iVar8 + 0x18) + *(int *)(iVar8 + 0xc));
      *puVar2 = *puVar4 & 0xffffff | (uint)*(byte *)((int)puVar4 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  piVar3 = (int *)sub_main_001722D0(param_2,k1);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != piVar3[1]) {
      piVar3[1] = *piVar3;
    }
    iVar8 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar8 + 0x10) - iVar5) < 4) {
      *(undefined1 *)(param_1 + 4) = k1;
    }
    else {
      uVar9 = k0;
      puVar2 = (uint *)(*(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x18) + iVar5);
      uVar6 = *puVar2;
      bVar1 = *(byte *)((int)puVar2 + 3);
      *(int *)(param_1 + 0xc) = iVar5 + 4;
      while( true ) {
        if ((uVar6 & 0xffffff | (uint)bVar1 << 0x18) <= uVar9) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        iVar8 = *(int *)(param_1 + 8);
        iVar5 = *(int *)(param_1 + 0xc);
        if (*(int *)(iVar8 + 0x10) == iVar5) {
          *(undefined1 *)(param_1 + 4) = k1;
          auStack_20[0] = k0;
        }
        else {
          auStack_20[0] = *(undefined1 *)(*(int *)(iVar8 + 0x18) + *(int *)(iVar8 + 0xc) + iVar5);
          *(int *)(param_1 + 0xc) = iVar5 + 1;
        }
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar7 = (undefined1 *)piVar3[1];
        if (puVar7 == (undefined1 *)piVar3[2]) {
          sub_main_00573D84(piVar3,puVar7,auStack_20);
        }
        else {
          piVar3[1] = (int)(puVar7 + 1);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = auStack_20[0];
          }
        }
        uVar9 = uVar9 + 1;
      }
      if (*piVar3 != piVar3[1]) {
        piVar3[1] = *piVar3;
      }
    }
    return;
  }
  sub_main_0010018C(&puStack_30,((int)&sub_main_0053FAF0),0xc,k1);
  if (puStack_30 != puStack_2c) {
    puStack_2c = puStack_30;
  }
  iVar5 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar5 + 0x10) - iVar8) < 4) {
    *(undefined1 *)(param_1 + 4) = k1;
  }
  else {
    uVar9 = k0;
    puVar2 = (uint *)(iVar8 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x18));
    uVar6 = *puVar2;
    bVar1 = *(byte *)((int)puVar2 + 3);
    *(int *)(param_1 + 0xc) = iVar8 + 4;
    while( true ) {
      if (((uVar6 & 0xffffff | (uint)bVar1 << 0x18) <= uVar9) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_0029d22c;
      iVar5 = *(int *)(param_1 + 8);
      iVar8 = *(int *)(param_1 + 0xc);
      if (*(int *)(iVar5 + 0x10) == iVar8) {
        *(undefined1 *)(param_1 + 4) = k1;
        auStack_24[0] = k0;
      }
      else {
        auStack_24[0] = *(undefined1 *)(*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x18) + iVar8);
        *(int *)(param_1 + 0xc) = iVar8 + 1;
      }
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_2c == puStack_28) {
        sub_main_00573D84(&puStack_30,puStack_2c,auStack_24);
        puVar7 = puStack_2c;
      }
      else {
        puVar7 = puStack_2c + 1;
        if (puStack_2c != (undefined1 *)0x0) {
          *puStack_2c = auStack_24[0];
        }
      }
      puStack_2c = puVar7;
      uVar9 = uVar9 + 1;
    }
    puVar7 = puStack_30;
    if (puStack_30 != puStack_2c) {
      do {
        puVar7 = puVar7 + 1;
      } while (puVar7 != puStack_2c);
      puStack_2c = puStack_30;
    }
  }
LAB_0029d22c:
  __aeabi_vec_dtor(&puStack_30,((int)&sub_main_002AD7B0),0xc,k1);
  return;
}

extern "C" void sub_main_0029D0F4(u8 *param_1,undefined4 param_2) {
    sub_main_0029D0F4_body(param_1, param_2, 0, 1);
}

