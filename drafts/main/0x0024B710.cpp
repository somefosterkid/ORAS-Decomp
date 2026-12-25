//! 0x0024B710 sub_main_0024B710
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00161244(...);
extern "C" void sub_main_0016239C(...);
extern "C" undefined4 * sub_main_00163BB8(undefined4 *param_1);
extern "C" undefined4 * sub_main_00163CD0(undefined4 *param_1);
extern "C" void sub_main_00163ED0(...);
extern "C" int sub_main_00163EE8(...);
extern "C" int sub_main_0016ACB8(int param_1,uint param_2);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024C668(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_004B0BFC(...);
extern int data_0024B974;
extern undefined4 data_0024B978;
extern undefined4 data_005AB868;
extern int data_005D66D0;
extern u8 data_0024B988[];
extern undefined4 data_005DAC48;
extern "C" void sub_main_0024B710(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  u8 *iVar8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *puStack_9c;
  undefined1 *puStack_64;
  undefined1 *puStack_54;
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [20];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_0024C668(param_1);
    return;
  }
  sub_main_0017100C(param_1 + 0x130);
  puVar2 = (undefined4 *)sub_main_0018490C(0x10);
  uVar7 = data_0024B978;
  iVar1 = data_0024B974;
  if (puVar2 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(data_0024B974 + 0x84);
    uVar4 = *(undefined4 *)(data_0024B974 + 0x80);
    *puVar2 = data_0024B978;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    ((int * *)puVar2)[3] = ((int *)"");
  }
  sub_main_00240B78(param_1,param_1 + 0x130,puVar2);
  uVar4 = *(undefined4 *)(param_1 + 200);
  iVar8 = param_1 + 0x130;
  *(undefined4 *)(param_1 + 0x19c) = uVar4;
  iVar6 = *(int *)(param_1 + 0x6c);
  sub_main_004B0BFC(auStack_40,param_1 + 0xac);
  puStack_54 = auStack_40;
  if ((iVar3 = sub_main_0017F058()) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_50,iVar3 + 0x58);
  sub_main_00163BB8(&uStack_a8);
  puStack_64 = (undefined1 *)&uStack_a8;
  sub_main_001735A0(&uStack_a8,*(undefined2 *)(iVar6 + 0x20),1);
  iVar3 = sub_main_00163EE8(puStack_64,iVar8);
  uVar5 = data_005AB868;
  if (iVar3 == 0) {
    sub_main_00163CD0(&uStack_a8);
    auStack_50[0] = uVar5;
    sub_main_0017363C(auStack_50);
    iVar3 = 0;
  }
  else {
    sub_main_00163ED0(puStack_64,4);
    sub_main_0021936C(puStack_64,puStack_54);
    if (iVar8 != 0) {
      sub_main_0016239C(iVar8,uVar4);
    }
    *(undefined4 *)(data_0024B988 + 0xc) = data_005D66D0;
    if ((*(char *)(iVar6 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(iVar6,0x10), iVar3 != 0)) {
      sub_main_0017363C(auStack_50);
    }
    iVar3 = sub_main_00161244(iVar6,iVar8,&uStack_a8);
    sub_main_00163CD0(&uStack_a8);
    auStack_50[0] = uVar5;
    sub_main_0017363C(auStack_50);
  }
  sub_main_0018627C(auStack_40);
  if (iVar3 == 0) {
    uStack_44 = data_005DAC48;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_38,&uStack_44);
    uVar7 = *puVar2;
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    sub_main_0029F5F8(param_1);
    iVar1 = sub_main_0017F058();
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar1 != 0) {
      uStack_a4 = 1;
      uStack_a8 = uVar5;
      sub_main_00178584(iVar1,3,uVar7,uVar4);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x140) == '\x01') {
      sub_main_0029F604(param_1);
      return;
    }
    uStack_a4 = *(undefined4 *)(iVar1 + 0x80);
    uStack_a0 = *(undefined4 *)(iVar1 + 0x84);
    puStack_9c = ((int *)"");
    uStack_a8 = uVar7;
    sub_main_00178FC0(param_1,&uStack_a8);
  }
  return;
}

