//! 0x001856F4 sub_main_001856F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_00184910j(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" undefined4 sub_main_00186220(...);
extern int data_005D653C;
extern int data_005D73C0;
static int sub_main_001856F4_body(undefined4 *param_1, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4; int *iVar4_p; int *iVar4_p2;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 auStack_20 [8];
  
  uVar1 = sub_main_00186220(auStack_20, 0xE8810180);
  param_1[1] = 0;
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(int * *)param_1 = &data_005D653C;
  iVar2 = _ZN24Unk_main_vtable_005DA894C1ERKS_(param_1 + 3,uVar1);
  *(undefined2 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  _ZN21Unk_main_Member18627CD1Ev(auStack_20);
  piVar6 = (int *)(iVar2 + 0x14);
  *(int * *)(iVar2 + -0xc) = &data_005D73C0;
  *piVar6 = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  *(undefined1 *)(iVar2 + 0x2d) = 0xc0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  piVar3 = (int *)_Z12sub_00184910j(0xc);
  iVar4_p = _Z12sub_00184910j(0x300);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = *piVar6;
  piVar3[1] = k0;
  *piVar6 = (int)piVar3;
  iVar4 = piVar3[2];
  *(int *)(iVar2 + 0x1c) = iVar4;
  *(int *)(iVar2 + 0x20) = iVar4 + 0x300;
  puVar5 = *(undefined1 **)(iVar2 + 0x1c);
  *(undefined1 **)(iVar2 + 0x1c) = puVar5 + 0x18;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  *(undefined1 **)(iVar2 + 0x24) = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(int *)(*(int *)(iVar2 + 0x24) + 8) = *(int *)(iVar2 + 0x24);
  *(int *)(*(int *)(iVar2 + 0x24) + 0xc) = *(int *)(iVar2 + 0x24);
  piVar6 = (int *)(iVar2 + 0x30);
  *piVar6 = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined1 *)(iVar2 + 0x48) = 1;
  *(undefined1 *)(iVar2 + 0x49) = 1;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  piVar3 = (int *)_Z12sub_00184910j(0xc);
  iVar4_p2 = _Z12sub_00184910j(0x300);
  ((int * *)piVar3)[2] = iVar4_p2;
  *piVar3 = *piVar6;
  piVar3[1] = k0;
  *piVar6 = (int)piVar3;
  iVar4 = piVar3[2];
  *(int *)(iVar2 + 0x38) = iVar4;
  *(int *)(iVar2 + 0x3c) = iVar4 + 0x300;
  puVar5 = *(undefined1 **)(iVar2 + 0x38);
  *(undefined1 **)(iVar2 + 0x38) = puVar5 + 0x18;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  *(undefined1 **)(iVar2 + 0x40) = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(int *)(*(int *)(iVar2 + 0x40) + 8) = *(int *)(iVar2 + 0x40);
  *(int *)(*(int *)(iVar2 + 0x40) + 0xc) = *(int *)(iVar2 + 0x40);
  *(undefined4 *)(iVar2 + 0x4c) = 1;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  return iVar2 + -0xc;
}

extern "C" int sub_main_001856F4(undefined4 *param_1) {
    return sub_main_001856F4_body(param_1, 32);
}

