//@flags: thumb5Os
//! 0x0010422A sub_main_0010422A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00103666(int param_1);
extern "C" int * sub_main_00303AF4(...);
extern "C" void sub_main_0010422A(int *param_1,uint param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_2 & 0xf) != 0) {
    param_2 = sub_main_00103666(param_2);
  }
  iVar5 = *(int *)(*param_1 + 0xc);
  for (iVar4 = 0; iVar4 != iVar5; iVar4 = iVar4 + 1) {
    piVar1 = (int *)sub_main_00303AF4(*param_1 + 8,iVar4);
    piVar1 = (int *)*piVar1;
    if ((piVar1 != (int *)0x0) && ((piVar1[1] & param_2) != 0)) {
      iVar3 = piVar1[3];
      piVar1[3] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      puVar2 = (undefined4 *)sub_main_00303AF4(*param_1 + 8,iVar4);
      *puVar2 = 0;
    }
  }
  return;
}

