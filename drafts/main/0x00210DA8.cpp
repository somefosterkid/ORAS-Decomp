//@flags: fpreg
//! 0x00210DA8 sub_main_00210DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 *sub_main_00179774(int, int, undefined1 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" undefined4 sub_main_002A6610(void);
extern "C" void sub_main_002B1D18(int, int, int);
extern int data_0066AB78;
extern int data_00690044;
extern undefined4 data_00650072[];
extern undefined4 data_00740063;
extern int data_00740053;
extern "C" void sub_main_00210DA8(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 auStack_30 [4];
  undefined4 auStack_20 [2];
  undefined1 auStack_18 [8];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_30,iVar4 + 0x58);
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar4 = sub_main_0018490C(0x40);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      sub_main_00186220(auStack_20,&data_00690044);
      puVar5 = (undefined4 *)sub_main_00179774(iVar4,1,auStack_18);
      *(undefined4 * *)puVar5 = data_00650072;
      *(undefined4 **)(param_1 + 0x5c) = puVar5;
      sub_main_0018627C(auStack_20);
    }
    uVar2 = 0;
    piVar7 = (int *)(*(int *)(param_1 + 0x5c) + 4);
    do {
      bVar1 = (bool)((void)(piVar7), 1);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    uVar6 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_0066AB78,3,uVar6);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
    }
    sub_main_002B1D18(uVar2,*(undefined4 *)(param_1 + 0x5c),0);
  }
  uVar2 = data_00740063;
  auStack_30[0] = data_00740063;
  sub_main_0017363C(auStack_30);
  uVar6 = sub_main_002A6610();
  sub_main_001736A0(auStack_20,uVar6);
  sub_main_001736A0(auStack_30,param_1 + 0x2c);
  uVar6 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,0xd,uVar6);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x24) = data_00740053;
  }
  auStack_30[0] = uVar2;
  sub_main_0017363C(auStack_30);
  auStack_20[0] = uVar2;
  sub_main_0017363C(auStack_20);
  return;
}

