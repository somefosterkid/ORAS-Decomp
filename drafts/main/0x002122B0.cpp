//@flags: fpreg
//! 0x002122B0 sub_main_002122B0
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA5B4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_0018B934(...);
extern "C" undefined4 *sub_main_0029F854(Unk_main_vtable_005DA5B4 *, u8 *);
extern "C" void sub_main_002122B0(u8 *param_1,u8 *param_2,char param_3,char param_4)
{
  void *pvVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_48 [24];
  void *pvStack_3c;
  void *pvStack_38;
  undefined1 auStack_30 [28];
  void *pvStack_24;
  void *pvStack_20;
  
  sub_main_0018B934(param_1 + 0x20);
  sub_main_0029F854((Unk_main_vtable_005DA5B4 *)auStack_30,param_2);
  pvVar1 = pvStack_24;
  if (pvStack_24 == pvStack_20) {
    pvVar1 = (void *)0x0;
  }
  pcVar2 = (char *)((int)pvVar1 + ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) >> 1))
  ;
  *pcVar2 = *pcVar2 + param_3;
  sub_main_0029F854((Unk_main_vtable_005DA5B4 *)auStack_48,param_2);
  pvVar1 = pvStack_3c;
  if (pvStack_3c == pvStack_38) {
    pvVar1 = (void *)0x0;
  }
  pcVar2 = (char *)((int)pvVar1 + ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) >> 1))
  ;
  *pcVar2 = *pcVar2 + param_4;
  piVar5 = (int *)**(undefined4 **)(param_1 + 4);
  uVar3 = (int)pvStack_20 - (int)pvStack_24;
  uVar4 = piVar5[8];
  bVar6 = uVar4 <= uVar3;
  if (bVar6) {
    uVar4 = piVar5[9];
  }
  if (bVar6 &&(s32)uVar3 <= (s32)uVar4) {
    sub_main_0018B934(piVar5 + 2,auStack_30);
    (**(code **)(*piVar5 + 0x1c))(piVar5);
  }
  piVar5 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (int)pvStack_38 - (int)pvStack_3c;
  uVar4 = piVar5[8];
  bVar6 = uVar4 <= uVar3;
  if (bVar6) {
    uVar4 = piVar5[9];
  }
  if (bVar6 && uVar3 <= uVar4) {
    sub_main_0018B934(piVar5 + 2,auStack_48);
    (**(code **)(*piVar5 + 0x1c))(piVar5);
  }
  *(undefined1 *)(param_1 + 0x68) = 1;
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_48);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_30);
  return;
}

