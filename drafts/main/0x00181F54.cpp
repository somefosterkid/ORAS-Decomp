//! 0x00181F54 sub_main_00181F54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern uint data_00182058[];
extern int data_0018205C[];
extern undefined4 data_00182060[];
extern "C" void sub_main_00181F54(undefined4 param_1,int param_2,int param_3)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar2 = data_0018205C;
  puVar1 = data_00182058;
  if (((*data_00182058 & 1) == 0) && (iVar4 = sub_main_003031FE(data_00182058), iVar4 != 0)) {
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    piVar2[-1] = 0;
  }
  piVar5 = (int *)data_00182060[1];
  if (((*puVar1 & 1) == 0) &&
     (iVar4 = sub_main_003031FE(data_00182058), puVar3 = data_00182060, iVar4 != 0)) {
    ((int * *)data_00182060)[1] = piVar2;
    ((int * *)puVar3)[2] = piVar2;
    *puVar3 = 0;
  }
  if (piVar5 != data_0018205C) {
    do {
      piVar6 = (int *)*piVar5;
      (**(code **)(piVar5[-1] + 8))(piVar5 + -1,param_2,param_2 + param_3);
      if (((*puVar1 & 1) == 0) &&
         (iVar4 = sub_main_003031FE(data_00182058), puVar3 = data_00182060, iVar4 != 0)) {
        ((int * *)data_00182060)[1] = piVar2;
        ((int * *)puVar3)[2] = piVar2;
        *puVar3 = 0;
      }
      piVar5 = piVar6;
    } while (piVar6 != data_0018205C);
  }
  return;
}

