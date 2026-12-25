//@flags: fpreg
//! 0x002E0414 sub_main_002E0414
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002E0414 sub_main_002E0414
extern "C" undefined4 sub_main_002E0414(int *param_1,uint param_2,uint param_3,Unk_main_vtable_005D66D0 *param_4)
{
  Unk_main_vtable_005D66D0*param_4_c = param_4;
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (((param_2 | param_3) & 3) == 0) {
    uVar2 = (**(code **)*param_1)(param_1);
    uVar3 = ((uint)(param_4) % (uint)(uVar2));
    if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
      (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,(uint)param_4_c >> 4);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xd8e003f2;
    }
  }
  else {
    uVar1 = 0xd8e003f1;
  }
  return uVar1;
}

