//! 0x0052DEBC sub_main_0052DEBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(void);
extern "C" int sub_main_0017E28C(...);
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" undefined4 sub_main_0018D2C8(u8 *, uint *);
extern "C" int *sub_main_0018D654(int, u8 *);
extern int data_0052DFEC;
extern "C" int sub_main_0052DEBC(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uStack_20;
  uint auStack_1c [2];
  
  sub_main_0017E9BC(param_1 + 0x24);
  iVar4 = data_0052DFEC;
  iVar1 = sub_main_0017E28C(&uStack_20,*(undefined4 *)(data_0052DFEC + 0xc));
  if (iVar1 < 0) {
    sub_main_0016037C();
  }
  iVar5 = *(int *)(param_1 + 100);
  iVar1 = iVar5;
  iVar2 = *(int *)(iVar5 + 4);
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0x10) < uStack_20) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar1 == iVar5) || (uStack_20 < *(uint *)(iVar1 + 0x10))) {
    iVar1 = iVar5;
  }
  if (iVar1 == iVar5) {
    iVar1 = sub_main_0017E28C(auStack_1c,*(undefined4 *)(iVar4 + 0xc));
    if (iVar1 < 0) {
      sub_main_0016037C();
    }
    uStack_20 = auStack_1c[0];
    uVar3 = sub_main_0018D2C8(param_1 + 0x54,&uStack_20);
    sub_main_0018D654(uVar3,param_1 + 0xc);
    iVar4 = sub_main_0017E28C(auStack_1c,*(undefined4 *)(iVar4 + 0xc));
    if (iVar4 < 0) {
      sub_main_0016037C();
    }
    uStack_20 = auStack_1c[0];
    iVar1 = sub_main_0018D2C8(param_1 + 0x54,&uStack_20);
  }
  else {
    iVar1 = iVar1 + 0x14;
  }
  sub_main_0017EA10(param_1 + 0x24);
  return iVar1;
}

