//! 0x001CAA4C sub_main_001CAA4C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CB034(...);
extern "C" int sub_main_001CD3EC(...);
extern "C" int sub_main_001CD888(...);
extern "C" int sub_main_001CAA4C(u8 *param_1,undefined4 param_2,u8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_3 + 0x148);
  if (iVar1 == 0) {
    sub_main_001CB034(param_1 + 4);
    sub_main_001CD888(param_1 + 0x1c,0,param_3);
    uVar2 = sub_main_001CD3EC(param_2);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar1 = *(int *)(param_3 + 0x148);
  }
  return iVar1;
}

