//@flags: fpreg
//! 0x005191D4 sub_main_005191D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CD0DC(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5);
extern "C" int sub_main_00519470(int param_1);
extern "C" int sub_main_005191D4(int param_1,int param_2,uint param_3,int param_4)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0xc);
  if ((param_3 & 0xff000) != 0x10000) {
    return ((int)0x2725);
  }
  if (!((*(uint *)(iVar5 + 0xc) & 1) == 0 || (param_3 & 0x12) == 0)) {
    bVar1 = true;
    *(undefined4 *)(iVar5 + 0x1c4) = 1;
    if ((*(int *)(iVar5 + 8) == 0) && (iVar2 = sub_main_00519470(param_1), iVar2 != 0)) {
      return iVar2;
    }
    param_4 = iVar5 + 0x10;
    if ((iVar2 = sub_main_001CD0DC(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 4),
                              iVar5 + 0x164,iVar5 + 0x194,param_4)) != 0) {
      return iVar2;
    }
  } else {
    *(undefined4 *)(iVar5 + 0x1c4) = 0;
  }
  pcVar4 = *(code **)**(undefined4 **)(param_1 + 4);
  iVar2 = (*pcVar4)(*(undefined4 **)(param_1 + 4),param_2,param_3,pcVar4,param_4);
  if (!((iVar2 == 0) && (bVar1))) {
      return iVar2;
  }
    iVar6 = iVar5 + 0x10;
    sub_main_001CD0DC(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 8),iVar5 + 0x17c,
                      iVar5 + 0x194,iVar6);
    iVar3 = iVar5 + 0x164;
    sub_main_001CD0DC(iVar3,iVar3,iVar3,iVar5 + 0x194,iVar6);
    iVar3 = iVar5 + 0x17c;
    sub_main_001CD0DC(iVar3,iVar3,iVar3,iVar5 + 0x194,iVar6);
    if (*(int *)(iVar5 + 0x158) != 0) {
      return *(int *)(iVar5 + 0x158);
    }
  return iVar2;
}

