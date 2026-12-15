//! DllField:0x000077E4 sub_DllField_000077E4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000228(...);
extern "C" int sub_DllField_00000308(...);
extern "C" undefined4 sub_DllField_000077E4(u8 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x88) != -1) {
    uVar1 = sub_DllField_00000228(param_1);
    iVar2 = sub_DllField_00000308(uVar1,0,*(undefined4 *)(param_1 + 0x88));
    if (iVar2 == 0) {
      return 1;
    }
  }
  if (param_2 == 0xa5) {
    (**(code **)**(undefined4 **)(param_1 + 0x80))
              (*(undefined4 **)(param_1 + 0x80),*(undefined1 *)(param_1 + 0x1c2));
  }
  else {
    if (param_2 != 0xa8) {
      return 1;
    }
    *(undefined1 *)(param_1 + 0x1c0) = 0;
  }
  return 0;
}

