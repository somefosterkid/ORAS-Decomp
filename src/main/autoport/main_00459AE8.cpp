//! 0x00459CEC sub_main_00459CEC
#include "types.h"
#include "proto/sub_main_00459D54.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013FA78(...);
extern "C" undefined4 * sub_main_003B59E4(...);
extern "C" undefined4 sub_main_00459CEC(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = sub_main_0013FA78(0x10,param_2,1);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)sub_main_003B59E4(iVar1,param_2);
  }
  uVar2 = sub_main_00459D54(param_1,piVar3,param_3);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar3 + 8))(piVar3);
  }
  return uVar2;
}

