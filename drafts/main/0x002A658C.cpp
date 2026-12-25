//@flags: O2
//! 0x002A658C sub_main_002A658C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(u8 *, int, int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(u8 *, int);
extern "C" void sub_main_001862C4(u8 *);
extern "C" int sub_main_0018BF44(u8 *, int);
extern "C" void sub_main_002A658C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = sub_main_0017F058(param_1, 0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC(param_1, 0, 0);
  if (*(int *)(param_1 + 0x328) != 0) {
    *(undefined4 *)(param_1 + 0x328) = 0;
    sub_main_001862C4(param_1);
    iVar2 = sub_main_0018BF44(param_1, 0);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(iVar2 + 0xa0);
    }
    iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    *(undefined4 *)(*(int *)(iVar2 + 4) + 0x44) = 0xffffffff;
  }
  sub_main_0017EA10(iVar1 + 0x58);
  return;
}

