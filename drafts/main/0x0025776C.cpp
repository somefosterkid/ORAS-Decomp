//! 0x0025776C sub_main_0025776C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00191134(...);
extern u8 data_005DAC48[];
extern u8 data_0060EF28[];
extern int data_00599074;
extern "C" undefined2 sub_main_0025776C(undefined4 param_1)
{
  undefined4 param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_28 [3];
  
  sub_main_001736A0(auStack_28,&data_00599074);
  uVar2 = ((undefined4)data_005DAC48);
  iVar1 = ((int)data_0060EF28);
  iVar7 = *(int *)(((int)data_0060EF28) + 0x9c);
  if (iVar7 == 0) {
    auStack_28[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_28);
    return 0;
  }
  iVar6 = *(int *)(iVar7 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar7 + 0x10) + 4);
  while (iVar5 != 0) {
    iVar3 = sub_main_00191134(iVar5 + 0x10,param_1_c);
    if (iVar3 == 0) {
      iVar6 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
  }
  if ((iVar6 == *(int *)(iVar7 + 0x10)) ||
     (iVar5 = sub_main_00191134(param_1_c,iVar6 + 0x10), iVar5 != 0)) {
    iVar6 = *(int *)(iVar7 + 0x10);
  }
  if (iVar6 == *(int *)(*(int *)(iVar1 + 0x9c) + 0x10)) {
    sub_main_001788F4(((int)&data_00599074),0x89,((int)0xA0010003),0);
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined2 *)(iVar6 + 0x18);
  }
  auStack_28[0] = uVar2;
  sub_main_0017363C(auStack_28);
  return uVar4;
}

