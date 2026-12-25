//! 0x0025E208 sub_main_0025E208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0020FD24(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_0023945C(...);
extern "C" int * sub_main_0025DF34(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_002AF96C(...);
extern u8 data_00669B30[];
extern int data_0066AB78;
extern int data_0025E594;
extern int data_005D6524;
extern int data_0025E3A8;
extern "C" void sub_main_0025E208(u8 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piStack_40;
  undefined4 auStack_3c [2];
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_18;
  
  iVar4 = *(int *)(param_1 + 0x6c) + 1;
  *(int *)(param_1 + 0x6c) = iVar4;
  if (iVar4 == 0x14) {
    *(undefined1 *)(param_1 + 0x22) = 5;
    if (*(code **)(param_1 + 0x18) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
    return;
  }
  piVar1 = (int *)sub_main_0025DF34(iVar4, 0);
  uVar2 = sub_main_00171F48(piVar1);
  iVar4 = sub_main_001712AC(&data_0066AB78,4,uVar2);
  uVar2 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    uVar3 = sub_main_00171F48(iVar4);
    iVar4 = sub_main_001712AC(&data_0066AB78,4,uVar3);
    iVar4 = *(int *)(iVar4 + 0x20);
  }
  sub_main_0023945C(auStack_3c,iVar4 + 4,piVar1);
  uStack_18 = 0;
  sub_main_002391D8(auStack_3c);
  if (iStack_2c != 0) {
    if (*(int *)(param_1 + 0x6c) == 0xf) {
      uVar3 = 5;
    }
    else {
      uVar3 = 9;
    }
    sub_main_002AF96C(uVar3);
    uVar3 = sub_main_00171F48(uVar3);
    uVar5 = sub_main_001712AC(&data_0066AB78,4,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      uVar2 = sub_main_00171F48();
      uVar5 = sub_main_001712AC(&data_0066AB78,4,uVar2);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar2 = *(undefined4 *)((int)uVar5 + 0x20);
    }
    piStack_40 = piVar1;
    sub_main_0020FD24(uVar2,uVar3,1,0);
    while (iStack_2c != 0) {
      *(undefined2 *)(iStack_30 + 0x14) = 1;
      *(undefined2 *)(iStack_30 + 0x16) = 1;
      sub_main_00238F30(auStack_3c,0);
    }
  }
  auStack_3c[0] = ((int)data_00669B30);
  sub_main_002392E0(auStack_3c);
  piStack_40 = (int *)0x0;
  sub_main_002A1704(auStack_34,&piStack_40);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_34);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0025e1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}

