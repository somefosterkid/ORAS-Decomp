//! 0x00119C4C sub_main_00119C4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00123EE8(...);
extern "C" int sub_main_00123F90(...);
extern int data_005B0564;
extern "C" uint sub_main_00119C4C(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = sub_main_00123F90(0,param_2,0x10302,0x400db,0,1,1);
  if (iVar1 < 0x801) {
    uVar2 = sub_main_00123EE8(&data_005B0564,0,0x10302,0x400db,0,1,1,*(undefined4 *)(param_1 + 0x28),
                              0x800,0);
    if ((uVar2 & 0x80000000) == 0) {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  else {
    uVar2 = 0xd820ebec;
  }
  return uVar2;
}

