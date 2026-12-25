//@flags: O2
//! 0x0022917C sub_main_0022917C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_0020AD58(int, int, undefined1 *);
extern "C" void sub_main_002B1D18(int, int, int);
extern undefined4 data_005D5F40[];
extern int data_0066AB78;
extern "C" void sub_main_0022917C(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 auStack_20 [3];
  undefined1 auStack_14 [8];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)&data_0066AB78),3,uVar2);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  } else {
    iVar4 = 0;
  }
  uVar2 = 0;
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_20,iVar4 + 0x58);
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = sub_main_0018490C(0x48);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)sub_main_0020AD58(iVar4,1,auStack_14);
      *(undefined4 * *)puVar6 = data_005D5F40;
      puVar6[0x10] = 0;
      puVar6[0x11] = 0;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar6;
    piVar7 = (int *)(puVar6 + 1);
    do {
      bVar1 = (bool)((void)(piVar7), 1);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    if (*(int *)(param_1 + 8) == 0) {
      uVar5 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(((int)&data_0066AB78),3,uVar5);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
      }
      sub_main_002B1D18(uVar2,*(undefined4 *)(param_1 + 0x10),1);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c) = 0x32;
      uVar5 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(((int)&data_0066AB78),3,uVar5);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
      }
      sub_main_001739EC(uVar2,*(undefined4 *)(param_1 + 0x10),0);
    }
  }
  auStack_20[0] = data_0066AB78;
  sub_main_0017363C(auStack_20);
  return;
}

