//! 0x002338CC sub_main_002338CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002AE174(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" int sub_main_002AE29C(...);
extern int data_005DAC48;
extern "C" void sub_main_002338CC(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  code *pcVar2;
  undefined4 auStack_2c [4];
  
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_2c,iVar1 + 0x58);
  auStack_2c[0] = data_005DAC48;
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    sub_main_002AE174(*(undefined4 *)(iVar1 + 0x90),0);
    sub_main_002AE1D0(*(undefined4 *)(iVar1 + 0x90),0);
    sub_main_002AE174(iVar1,0);
    sub_main_002AE1D0(iVar1,0);
    *(undefined4 *)(*(int *)(iVar1 + 0x90) + 0x74) = 0;
    sub_main_002AE29C(*(undefined4 *)(iVar1 + 0x90));
    *(undefined4 *)(iVar1 + 0x90) = 0;
    pcVar2 = *(code **)(iVar1 + 0x94);
    *(undefined4 *)(iVar1 + 0x94) = 0;
    (*pcVar2)(iVar1,param_2,param_3,param_4,iVar1 + 0x98);
  }
  sub_main_0017363C(auStack_2c, 0);
  return;
}

