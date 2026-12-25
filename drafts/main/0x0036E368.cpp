//! 0x0036E368 sub_main_0036E368
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170414(int *param_1);
extern "C" void sub_main_0036E368(int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  if (!(param_1[0x10] != 0)) {
    if (*(char *)((int)param_1 + 0x26) == '\0') {
      (**(code **)(*param_1 + 0x14))(param_1);
      if (*(u8 *)(param_1 + 9) != '\0') {
        sub_main_00170414(param_1 + 5);
      }
      *(undefined1 *)((int)param_1 + 0x26) = 1;
    }
    return;
  }
  else {
    piVar3 = (int *)param_1[10];
    iVar1 = (**(code **)(*piVar3 + 0x28))(piVar3);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*piVar3 + 8))(piVar3,param_1[0xc],*(u8 *)(param_1 + 0xb));
      bVar4 = uVar2 == 0;
      if (bVar4) {
        uVar2 = (uint)*(byte *)((int)param_1 + 0x26);
      }
      if (bVar4 && uVar2 == 0) {
        (**(code **)(*param_1 + 0x14))(param_1);
        if (*(u8 *)(param_1 + 9) != '\0') {
          sub_main_00170414(param_1 + 5);
        }
        *(undefined1 *)((int)param_1 + 0x26) = 1;
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
    param_1[0x13] = 0;
    return;
  }
}

