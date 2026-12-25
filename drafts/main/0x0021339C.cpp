//! 0x0021339C sub_main_0021339C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00238DCC(...);
extern "C" void sub_main_002A088C(void);
extern "C" undefined8 sub_main_002A0D74(undefined4 *);
extern "C" void sub_main_0021339C(undefined4 *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = ((int)0xE12FFF31);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))((int *)param_1[9]);
  }
  sub_main_002A088C();
  uVar2 = sub_main_002A0D74(param_1 + 10);
  iVar1 = sub_main_00238DCC((void *)((int)uVar2 + -0x18),(int)((ulonglong)uVar2 >> 0x20),param_3);
  *(undefined4 *)(iVar1 + -0x10) = ((int)0xE5900008);
  *(undefined4 *)(iVar1 + -0xc) = 0;
  return;
}

