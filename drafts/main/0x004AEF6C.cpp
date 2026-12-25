//! 0x004AEF6C sub_main_004AEF6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_00179A88(...);
extern "C" void sub_main_00179A9C(...);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" int * sub_main_004AED4C(...);
extern "C" int sub_main_0052B818(...);
extern int data_006F0043;
extern int data_006D006D;
extern undefined4 data_006E0075[];
extern "C" void sub_main_004AEF6C(undefined4 param_1,u8 *param_2,int *param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint auStack_9c [3];
  undefined1 auStack_90[72];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  sub_main_0017F3C8(auStack_30);
  sub_main_00219568(param_2,auStack_30);
  iVar1 = sub_main_0017F378(uStack_2c, 0xE8BD83F0);
  if (iVar1 != 0) {
    sub_main_00179A00(auStack_30,&data_006F0043);
  }
  piVar2 = (int *)sub_main_004AED4C(param_1,auStack_30);
  if (!(piVar2 == (int *)0x0)) {
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
  } else {
    uVar4 = sub_main_00186220(auStack_28,data_006D006D);
    piVar2 = (int *)sub_main_004AED4C(param_1,uVar4);
    sub_main_0018627C(auStack_28);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
      sub_main_0017F424(iVar1 + 0x4c,auStack_30);
    }
  }
  *param_3 = iVar1;
  puVar3 = (undefined4 *)sub_main_001792E0(auStack_50);
  *(undefined4 * *)puVar3 = data_006E0075;
  uVar4 = sub_main_00173244();
  sub_main_00173214(puVar3,uVar4,0);
  auStack_9c[0] = 0;
  iVar1 = sub_main_0052B818(param_2,auStack_9c);
  if (iVar1 != 0) {
    if (!((uint)(*(int *)(*(int *)(param_2 + 8) + 0x10) - *(int *)(param_2 + 0xc)) < auStack_9c[0])) {
      iVar1 = sub_main_00179A88(param_2);
      sub_main_001797F0(auStack_50,
                        *(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + *(int *)(param_2 + 0xc),
                        auStack_9c[0],0xffffffff);
      uVar5 = *(int *)(param_2 + 0xc) + auStack_9c[0];
      if (uVar5 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
        *(uint *)(param_2 + 0xc) = uVar5;
      }
    } else {
      *(undefined1 *)(param_2 + 4) = 1;
    }
  }
  sub_main_00179A9C(auStack_90,auStack_50);
  (**(code **)(*(int *)*param_3 + 0x1c))((int *)*param_3,auStack_90);
  sub_main_00163CD0(auStack_90);
  sub_main_0017328C(auStack_50);
  sub_main_0018627C(auStack_30);
  return;
}

