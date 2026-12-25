//! 0x001465F0 sub_main_001465F0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170D2C(...);
extern "C" void sub_main_00170E9C(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" undefined4 sub_main_00171A3C(...);
extern "C" undefined4 sub_main_00171A44(...);
extern "C" undefined4 sub_main_001465F0(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005DAC48 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005DAC48 *pUStack_10;
  
  pUStack_10 = param_4;
  iVar1 = sub_main_00170D2C(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    *(Unk_main_vtable_005D66D0 **)(param_1 + 0x70) = param_2;
    if (*(char *)(param_1 + 0xc) == '\0') {
      uVar2 = sub_main_00171A44(param_1);
      return uVar2;
    }
    sub_main_0017100C(param_1 + 0x10);
    pUStack_10 = (Unk_main_vtable_005DAC48 *)param_1;
    sub_main_00170E9C(param_1 + 0x10,sub_main_00171A3C,&pUStack_10,1);
    (**(code **)(param_1 + 4))(param_1 + 0x10,param_1 + 8);
    uVar2 = 1;
  }
  return uVar2;
}

