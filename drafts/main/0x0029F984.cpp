//! 0x0029F984 sub_main_0029F984
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_0029F984(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c = param_4;
  undefined4 param_2_c = param_2;
  int iVar1;
  int *piVar2;
  int *piVar2_c;
  undefined1 auStack_220 [516];
  
  if ((param_1[1] != 0) &&
     ((((int *)param_1[3] == (int *)0x0 ||
       (iVar1 = (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]), iVar1 != 0)) &&
      (piVar2 = (int *)param_1[2], piVar2 != (int *)0x0)))) {
    sub_main_003016E0(auStack_220,0x200, 0);
piVar2_c = piVar2;
    (**(code **)(*piVar2_c + 8))(piVar2_c,auStack_220,0xfe);
    (**(code **)(*(int *)param_1[2] + 0xc))((int *)param_1[2],auStack_220,0xfe);
    (**(code **)(*param_1 + 0x10))(param_1,auStack_220,0xfe,param_4_c);
    (**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2],auStack_220,0xfe);
    (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],auStack_220,0xfe);
    (**(code **)(*(int *)param_1[2] + 0x18))((int *)param_1[2],auStack_220,0xfe);
    (**(code **)(*(int *)param_1[2] + 0x1c))((int *)param_1[2],auStack_220,0xff,param_2_c,param_3);
    (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2],auStack_220,0xfe);
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1],auStack_220);
  }
  return;
}

