//@flags: fpreg
//! 0x0027D4F8 sub_main_0027D4F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(void);
extern u8 data_006124E0[];
extern "C" int sub_main_0027D4F8(u8 *param_1,uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if (!(*(char *)(data_006124E0 + 0x11) == '\0')) {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    iVar4 = iVar4 + 0x88;
  } else {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    iVar4 = iVar4 + 0x58;
  }
  sub_main_0017E9BC();
  iVar2 = *(int *)(param_1 + 8);
  while (*(int *)(param_1 + 0xc) != iVar2) {
    piVar1 = (int *)(iVar2 + 4);
    iVar2 = iVar2 + 8;
    if (*(byte *)(*piVar1 + 4) == param_2) {
      iVar3 = iVar3 + 1;
    }
  }
  sub_main_0017EA10(iVar4, 0);
  return iVar3;
}

