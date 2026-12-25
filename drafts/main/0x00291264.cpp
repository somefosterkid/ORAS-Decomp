//! 0x00291264 sub_main_00291264
#include "types.h"
extern "C" void sub_main_00173504();
extern "C" void sub_main_0017F3C8();
extern "C" void sub_main_0018627C();
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" uint *sub_main_001722D0(int, int);
extern "C" void sub_main_00173514(undefined1 *, uint *);
extern "C" undefined4 sub_main_00219568(...);
extern "C" void sub_main_00291264(u8 *param_1,undefined4 param_2)
{
  uint *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int iVar4; uint *iVar4_p;
  uint *puVar5;
  int iVar6;
  undefined1 auStack_50 [16];
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_2c; u8 *iStack_2c_p;
  undefined4 uStack_28;
  
  iStack_2c_p = param_1;
  uStack_28 = param_2;
  puVar1 = (uint *)sub_main_001722D0(param_2,0);
  if (puVar1 == (uint *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar4 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *puVar1 = 0;
    }
    else {
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0xc));
      *puVar1 = *puVar5 & 0xffffff | (uint)*(byte *)((int)puVar5 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  puVar2 = (undefined1 *)sub_main_001722D0(uStack_28,1);
  if (!(puVar2 == (undefined1 *)0x0)) {
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar4 + 0x10) - iVar6) < 8) {
      uStack_34 = 0;
      *(undefined1 *)(param_1 + 4) = 1;
      uStack_38 = uStack_34;
    }
    else {
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar6);
      puVar1 = puVar5 + 1;
      uStack_40 = (uint)(byte)*puVar1;
      uStack_38 = *puVar5;
      uStack_34 = *puVar1;
      *(int *)(param_1 + 0xc) = iVar6 + 8;
    }
    puVar1 = &uStack_38;
  }
  else {
    sub_main_0010018C(auStack_50,((int)&sub_main_00173504),8,1);
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar4 + 0x10) - iVar6) < 8) {
      uStack_40 = 0;
      *(undefined1 *)(param_1 + 4) = 1;
      uStack_3c = uStack_40;
    }
    else {
      puVar1 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar6);
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      *(int *)(param_1 + 0xc) = iVar6 + 8;
    }
    puVar1 = &uStack_40;
    puVar2 = auStack_50;
  }
  sub_main_00173514(puVar2,puVar1);
  iVar4_p = sub_main_001722D0(uStack_28,2);
  if (iVar4_p == 0) {
    sub_main_0010018C(auStack_50,((int)&sub_main_0017F3C8),8,1);
    sub_main_00219568(param_1,auStack_50);
    __aeabi_vec_dtor(auStack_50,((int)&sub_main_0018627C),8,1);
  }
  else {
    sub_main_00219568(param_1,iVar4_p);
  }
  puVar3 = (undefined2 *)sub_main_001722D0(uStack_28,3);
  if (puVar3 == (undefined2 *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 2) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar4 + 0x10) - *(int *)(param_1 + 0xc)) < 2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *puVar3 = 0;
    }
    else {
      *puVar3 = *(undefined2 *)
                 (*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0xc));
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    }
  }
  puVar1 = (uint *)sub_main_001722D0(uStack_28,4);
  if (puVar1 == (uint *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar4 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *puVar1 = 0;
    }
    else {
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0xc));
      *puVar1 = *puVar5 & 0xffffff | (uint)*(byte *)((int)puVar5 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  puVar1 = (uint *)sub_main_001722D0(uStack_28,5);
  if (puVar1 != (uint *)0x0) {
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar4 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *puVar1 = 0;
    }
    else {
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 0xc));
      *puVar1 = *puVar5 & 0xffffff | (uint)*(byte *)((int)puVar5 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
    return;
  }
  if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  }
  return;
}

