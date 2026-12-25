//@flags: fpreg
//! 0x0024C4C0 sub_main_0024C4C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024C668(...);
extern "C" int sub_main_0029AEA0(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_004B0BFC(...);
extern int data_0024C658;
extern int data_0024C65C;
extern undefined4 data_0024C664;
extern "C" void sub_main_0024C4C0(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_48; u8 *iStack_48_p;
  int iStack_44; u8 *iStack_44_p;
  int iStack_40; u8 *iStack_40_p;
  int *puStack_3c;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_0024C668(param_1);
    return;
  }
  sub_main_0017100C(param_1 + 0x130);
  piVar2 = (int *)sub_main_0018490C(0x10);
  iVar8 = data_0024C65C;
  iVar1 = data_0024C658;
  if (piVar2 != (int *)0x0) {
    iVar4 = *(int *)(data_0024C658 + 0x80);
    iVar5 = *(int *)(data_0024C658 + 0x84);
    *piVar2 = data_0024C65C;
    piVar2[1] = iVar4;
    piVar2[2] = iVar5;
    piVar2[3] = (int)((int *)"");
  }
  sub_main_00240B78(param_1,param_1 + 0x130,piVar2);
  sub_main_004B0BFC(auStack_30,param_1 + 0xac);
  puStack_3c = (int *)((undefined *)(param_1 + 0x94));
  iStack_44_p = param_1 + 0x80;
  iStack_48_p = param_1 + 0x7c;
  iStack_40_p = param_1 + 0x8c;
  iVar4 = sub_main_0029AEA0(*(undefined4 *)(param_1 + 0x6c),param_1 + 0x130,param_1 + 0x70,
                            auStack_30);
  sub_main_0018627C(auStack_30);
  if (iVar4 != 0) {
    if (*(char *)(param_1 + 0x140) == '\x01') {
      sub_main_0029F604(param_1);
      return;
    }
    iStack_44 = *(undefined4 *)(iVar1 + 0x80);
    iStack_40 = *(undefined4 *)(iVar1 + 0x84);
    puStack_3c = ((int *)"");
    iStack_48 = iVar8;
    sub_main_00178FC0(param_1,&iStack_48);
  } else {
    uStack_34 = data_0024C664;
    puVar3 = (undefined4 *)sub_main_00173464(auStack_28,&uStack_34);
    uVar6 = *puVar3;
    uVar7 = puVar3[1];
    iVar8 = puVar3[2];
    sub_main_0029F5F8(param_1);
    iVar1 = sub_main_0017F058();
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar1 != 0) {
      iStack_44 = 1;
      iStack_48 = iVar8;
      sub_main_00178584(iVar1,3,uVar6,uVar7);
      return;
    }
  }
  return;
}

