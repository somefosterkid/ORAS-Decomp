//@flags: O2
//! 0x002312C4 sub_main_002312C4
#include "types.h"
#include "Unk_main_vtable_005D6194.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int * _ZN12Unk_main_BufC1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 sub_main_00179A88(...);
extern "C" undefined4 sub_main_00179A9C(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_0022D85C(...);
extern u8 data_00669A04[];
extern int data_00669A08;
static void sub_main_002312C4_body(Unk_main_vtable_005D6194 *param_1, uint *param_2, s32 k0) {
  undefined1 uVar1;
  int iVar2;
  s8 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uStack_20;
  uint auStack_1c [2];
  
  uVar6 = *param_2;
  iVar2 = sub_main_0018490C(0x40);
  if (iVar2 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)_ZN12Unk_main_BufC1Ev();
  }
  uStack_20 = ((u32)((((u32)uStack_20 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(0xff));
  auStack_1c[0] = auStack_1c[0] & 0xffffff00;
  _ZN12Unk_main_Buf5WriteEPKvj(piVar5,auStack_1c,1);
  _ZN12Unk_main_Buf5WriteEPKvj(piVar5,&uStack_20,1);
  uStack_20 = uVar6;
  _ZN12Unk_main_Buf5WriteEPKvj(piVar5,&uStack_20,4);
  if (uVar6 >> 0x16 < 100) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  *(undefined1 *)((int)piVar5 + 0x39) = uVar1;
  iVar2 = sub_main_0018490C(0x40);
  uVar3 = k0;
  if (iVar2 != 0) {
    uVar3 = sub_main_00179A88(piVar5);
    uVar3 = sub_main_00179A9C(iVar2,uVar3);
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)&data_00669A08;
  }
  else {
    puVar4 = (undefined4 *)(data_00669A04 + iVar2 * 4);
  }
  uStack_20 = k0;
  auStack_1c[0] = k0;
  sub_main_0022D85C(param_1,uVar3,*puVar4,k0);
  return;
}

extern "C" void sub_main_002312C4(Unk_main_vtable_005D6194 *param_1,uint *param_2) {
    sub_main_002312C4_body(param_1, param_2, 0);
}

