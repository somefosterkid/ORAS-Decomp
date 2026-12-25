//@flags: fpreg
//! 0x00293300 sub_main_00293300
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_00293300(u8 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_20 [4];
  u8 *iStack_10;
  
  iStack_10 = param_1;
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_20,iVar2 + 0x58);
  iVar3 = *(int *)(param_1 + 0x70);
  iVar2 = iVar3;
  iVar1 = *(int *)(iVar3 + 4);
  while (iVar1 != 0) {
    if ((uint)*(ushort *)(iVar1 + 0x10) < (param_2 & 0xffff)) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  if ((iVar2 != iVar3) && ((uint)*(ushort *)(iVar2 + 0x10) <= (param_2 & 0xffff))) {
    iVar3 = iVar2;
  }
  if (iVar3 != *(int *)(param_1 + 0x70)) {
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
    auStack_20[0] = ((int)data_005DAC48);
    sub_main_0017363C(auStack_20);
    return uVar4;
  }
  sub_main_0017363C(auStack_20);
  return 0;
}

