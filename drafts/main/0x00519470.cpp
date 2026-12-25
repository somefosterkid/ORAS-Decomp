//! 0x00519470 sub_main_00519470
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CAB44(int, int, int, int);
extern "C" undefined4 sub_main_001CC12C(int, int, int, int, int);
extern "C" int sub_main_001CCEF0(int, int, int, int);
extern "C" int sub_main_001CD3EC(int);
extern "C" int sub_main_001CD460(int, int, int, int, int, int);
extern "C" undefined4 sub_main_00519470(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar3 + 0x1b4) == 0) ||
     ((*(int *)(iVar3 + 0x1b4) == 1 && (**(int **)(iVar3 + 0x1b0) == 0)))) {
    return 0x273a;
  }
  iVar4 = iVar3 + 0x10;
  do {
    do {
      if ((*(int *)(iVar3 + 0x16c) == 0) ||
         ((*(int *)(iVar3 + 0x16c) == 1 && (**(int **)(iVar3 + 0x168) == 0)))) {
        if (*(int *)(iVar3 + 4) == 0) {
          return 0x2720;
        }
        iVar1 = sub_main_001CD3EC(iVar3 + 0x194);
        sub_main_001CD460(iVar3 + 0x164,*(undefined4 *)(iVar3 + 4),iVar1 + -1,1,0,iVar4);
      }
      iVar1 = sub_main_001CCEF0(iVar3 + 0x17c,iVar3 + 0x164,iVar3 + 0x194,iVar3 + 0x10);
      if (iVar1 == 0) goto LAB_00519368;
    } while (iVar1 != 0x2718);
    if (*(int *)(iVar3 + 4) == 0) {
      *(undefined4 *)(iVar3 + 0x158) = 0;
      iVar1 = sub_main_001CAB44(iVar3 + 0x164,0,0x11,iVar3 + 0x10);
    }
    else {
      iVar1 = sub_main_001CD3EC(iVar3 + 0x194);
      iVar1 = sub_main_001CD460(iVar3 + 0x164,*(undefined4 *)(iVar3 + 4),iVar1 + -1,1,0,iVar4);
    }
  } while (iVar1 != 0);
LAB_00519368:
  uVar2 = sub_main_001CC12C(iVar3 + 0x164,iVar3 + 0x164,iVar3 + 0x1ac,iVar3 + 0x194,iVar4);
  return uVar2;
}

