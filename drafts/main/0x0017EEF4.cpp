//@flags: fpreg
//! 0x0017EEF4 sub_main_0017EEF4
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_00184910j(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" int sub_main_0017F41C(...);
extern "C" undefined4 sub_main_00186220(...);
extern int data_00690074;
extern int data_005D92D0;
extern int data_006F004E;
static undefined4 * sub_main_0017EEF4_body(Unk_main_vtable_005DA894 *param_1, undefined4 param_2, u8 k0) {
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4; int *iVar4_p;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  uVar1 = sub_main_00186220(auStack_30,&data_005D92D0);
  puVar2 = (undefined4 *)sub_main_0017EBF0(param_1,uVar1);
  _ZN21Unk_main_Member18627CD1Ev(auStack_30);
  *(undefined2 *)(puVar2 + 8) = k0;
  puVar2[10] = k0;
  puVar2[0xb] = 1;
  puVar2[0xc] = k0;
  puVar2[9] = k0;
  *(undefined1 *)(puVar2 + 0xd) = k0;
  puVar2[0xe] = k0;
  puVar2[0xf] = k0;
  piVar6 = (int *)(puVar2 + 0x10);
  *(int * *)puVar2 = &data_006F004E;
  *piVar6 = k0;
  puVar2[0x14] = k0;
  puVar2[0x15] = k0;
  *(undefined1 *)(puVar2 + 0x16) = k0;
  *(undefined1 *)((int)puVar2 + 0x59) = 0xe0;
  puVar2[0x13] = k0;
  puVar2[0x12] = k0;
  puVar2[0x11] = k0;
  piVar3 = (int *)_Z12sub_00184910j(0xc);
  iVar4_p = _Z12sub_00184910j(0x280);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  puVar5 = (undefined1 *)piVar3[2];
  ((undefined1 * *)puVar2)[0x12] = puVar5;
  ((undefined1 * *)puVar2)[0x13] = puVar5 + 0x280;
  ((undefined1 * *)puVar2)[0x12] = puVar5 + 0x14;
  *(undefined4 *)(puVar5 + 8) = k0;
  *(undefined4 *)(puVar5 + 0xc) = k0;
  *puVar5 = k0;
  ((undefined1 * *)puVar2)[0x14] = puVar5;
  *(undefined4 *)(puVar5 + 4) = k0;
  *(undefined4 *)(puVar2[0x14] + 8) = puVar2[0x14];
  *(undefined4 *)(puVar2[0x14] + 0xc) = puVar2[0x14];
  puVar2[0x17] = param_2;
  puVar2[0x18] = k0;
  puVar2[0x19] = k0;
  puVar2[0xb] = puVar2[0xb] | 8;
  uVar1 = sub_main_00186220(auStack_28,&data_00690074);
  sub_main_0017F41C(puVar2,uVar1);
  _ZN21Unk_main_Member18627CD1Ev(auStack_28);
  return puVar2;
}

extern "C" undefined4 * sub_main_0017EEF4(Unk_main_vtable_005DA894 *param_1,undefined4 param_2) {
    return sub_main_0017EEF4_body(param_1, param_2, 0);
}

