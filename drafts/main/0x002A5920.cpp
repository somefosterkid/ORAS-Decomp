//! 0x002A5920 sub_main_002A5920
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D6B90[];
extern u8 data_005D6B90[];
extern "C" int sub_main_0018627C(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_002A5920(undefined4 *param_1)
{
  int iVar1;
  code *pcVar2;
  
  *param_1 = ((int)data_005D6B90);
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))((int *)param_1[0x1b]);
    iVar1 = ((int)data_005D6B90);
    *(int *)(((int)data_005D6B90) + 0x120) = *(int *)(((int)data_005D6B90) + 0x120) + -1;
    if (*(int **)(iVar1 + 0x124) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x124) + 0xc))(*(int **)(iVar1 + 0x124));
    }
    param_1[0x1b] = 0;
  }
  if (param_1[0x1f] != 0) {
    pcVar2 = *(code **)(param_1[0x1f] + -8);
    if (pcVar2 == (code *)0x0) {
      sub_main_0030182C();
    }
    else {
      (*pcVar2)();
    }
  }
  iVar1 = sub_main_0018627C(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + -0x70) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x6c) = 0;
  return;
}

