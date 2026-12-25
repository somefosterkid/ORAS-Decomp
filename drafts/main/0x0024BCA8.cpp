//! 0x0024BCA8 sub_main_0024BCA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00161244(...);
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
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024C668(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_004B0BFC(...);
extern int data_0024BF18;
extern undefined4 data_0024BF1C;
extern int data_005AB868;
extern undefined4 data_005D66D0;
extern int data_0024BF28;
extern u8 data_005DAC48[];
extern undefined4 data_0029B0B0;
extern "C" void sub_main_0024BCA8(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *puStack_9c;
  u8 *iStack_64;
  u8 *iStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined4 auStack_40 [3];
  undefined1 auStack_34 [16];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_0024C668(param_1);
    return;
  }
  sub_main_0017100C(param_1 + 0x130);
  puVar2 = (undefined4 *)sub_main_0018490C(0x10);
  uVar7 = data_0024BF1C;
  iVar1 = data_0024BF18;
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(data_0024BF18 + 0x80);
    uVar5 = *(undefined4 *)(data_0024BF18 + 0x84);
    *puVar2 = data_0024BF1C;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    ((int * *)puVar2)[3] = &data_005AB868;
  }
  sub_main_00240B78(param_1,param_1 + 0x130,puVar2, 0);
  iVar6 = *(int *)(param_1 + 0x6c);
  iStack_64 = param_1 + 0x130;
  iStack_54 = param_1 + 0x80;
  sub_main_004B0BFC(auStack_48,param_1 + 0xac);
  puStack_50 = auStack_48;
  iVar3 = sub_main_0017F058();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar3 + 0x58);
  { int sb0 = iVar6 + 0x4; sub_main_00163BB8(&uStack_a8);
  sub_main_001735A0(&uStack_a8,*(undefined2 *)(sb0 + 0x1C),1);
  iVar3 = sub_main_00163EE8(&uStack_a8,iStack_64);
  uVar4 = data_005D66D0;
  if (iVar3 == 0) {
    sub_main_00163CD0(&uStack_a8);
    auStack_40[0] = uVar4;
    sub_main_0017363C(auStack_40);
    iVar3 = 0;
  }
  else {
    sub_main_00163ED0(&uStack_a8,0x18);
    sub_main_0021936C(&uStack_a8,param_1 + 0x70);
    sub_main_0021936C(&uStack_a8,iStack_54);
    sub_main_0021936C(&uStack_a8,puStack_50);
    *(undefined4 *)(data_005DAC48 + 0x5c) = data_0024BF28;
    if ((*(char *)(sb0 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(iVar6,0x10), iVar3 != 0)) {
      sub_main_0017363C(auStack_40, 0);
    }
    iVar3 = sub_main_00161244(iVar6,iStack_64,&uStack_a8, 0);
    sub_main_00163CD0(&uStack_a8);
    auStack_40[0] = uVar4;
    sub_main_0017363C(auStack_40, 0);
  } }
  sub_main_0018627C(auStack_48);
  if (iVar3 == 0) {
    uStack_4c = data_0029B0B0;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_34,&uStack_4c);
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
    uStack_a8 = uVar7;
    puStack_9c = &data_005AB868;
    sub_main_00178FC0(param_1,&uStack_a8);
  }
  return;
}

