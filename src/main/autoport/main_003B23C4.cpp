//! 0x003B2650 sub_main_003B2650
#include "types.h"
#include "proto/sub_main_003B2028.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_003B27CC(...);
extern "C" undefined4 sub_main_003B2650(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*(u8 **)param_1 + 0x34))(param_1);
  piVar2 = (int *)sub_main_003B2028(uVar1,param_2,param_3,param_4);
  iVar3 = sub_main_001235A8(0x10,param_1);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = sub_main_003B27CC(iVar3,param_1,piVar2);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar2 + 8))(piVar2);
  }
  return uVar1;
}

