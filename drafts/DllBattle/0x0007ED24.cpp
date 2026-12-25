//@flags: fpreg
//! DllBattle:0x0007ED24 sub_DllBattle_0007ED24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000E08(...);
extern "C" void sub_DllBattle_0007ED24(undefined4 param_1,int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[2];
  param_2[2] = iVar1 + -1;
  if (iVar1 + -1 <= 0) {
    piVar3 = *(int **)param_2[4];
    if (!(piVar3 == (int *)0x0)) {
      if (!((*(char *)&piVar3[0x2d]) == '\0')) {
        (**(code **)(*piVar3 + 0xd4))(piVar3);
      } else {
        if (*(char *)(*param_2 + 0x94) != '\0') {
          (**(code **)(*piVar3 + 0xc4))(piVar3);
          if (((*(char *)&param_2[3]) != '\0') && (*(char *)(*param_2 + 0xa4) != '\0')) {
            piVar2 = *(int **)(*param_2 + 0xa0);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))(piVar2);
            }
            iVar1 = *param_2;
            *(undefined4 *)(iVar1 + 0xa0) = 0;
            *(undefined1 *)(*(int *)(iVar1 + 0x8c) + 100) = 0;
            *(undefined1 *)(iVar1 + 0xa4) = 0;
          }
          (**(code **)(*piVar3 + 4))(piVar3);
          *(undefined4 *)param_2[4] = 0;
          goto LAB_0007eb88;
        }
      }
    }
    else {
LAB_0007eb88:
      iVar1 = param_2[1];
        sub_DllBattle_00000E08(iVar1 + 4,param_1);
      *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + -1;
      return;
    }
  }
  { undefined1 *at_4 = (undefined1 *)(param_2[1] + 0x40); *at_4 = 1; }
  return;
}

