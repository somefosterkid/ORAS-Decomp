//@flags: fpreg
//! 0x00208838 sub_main_00208838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 sub_main_00208838(u8 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(char *)(data_006124E0 + 0x11) == '\0') {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0xc);
    }
    iVar5 = iVar5 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0xc);
    }
    iVar5 = iVar5 + 0x88;
  }
  sub_main_0017E9BC(iVar5);
  iVar3 = *(int *)(param_1 + 0xd8);
  iVar1 = iVar3;
  iVar2 = *(int *)(iVar3 + 4);
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0x10) < param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar1 != iVar3) && (*(uint *)(iVar1 + 0x10) <= param_2)) {
    iVar3 = iVar1;
  }
  if (iVar3 == *(int *)(param_1 + 0xd8)) {
    sub_main_0017EA10(iVar5);
    return 0;
  }
  uVar4 = *(undefined4 *)(iVar3 + 0x14);
  sub_main_0017EA10(iVar5);
  return uVar4;
}

