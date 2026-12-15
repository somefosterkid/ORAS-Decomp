//! 0x0046A798 sub_main_0046A798
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_004EB40C(...);
extern "C" longlong sub_main_004EB490(...);
extern "C" undefined4 sub_main_0046A798(u8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2);
  iVar2 = sub_main_004EB490(*(undefined4 *)(param_1 + 8),uVar1);
  if (iVar2 != 0) {
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2)
    ;
    iVar2 = sub_main_004EB40C(*(undefined4 *)(param_1 + 8),uVar1,0);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}

