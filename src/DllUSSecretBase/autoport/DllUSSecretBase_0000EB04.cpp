//! DllUSSecretBase:0x0000EB04 sub_DllUSSecretBase_0000EB04
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllUSSecretBase_0000EB04(u8 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = 0;
  do {
    iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 0x44) + 200))(*(int **)(param_1 + 0x44),uVar2);
    if (((iVar1 != 0) &&
        (iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 0x44) + 0xfc))(*(int **)(param_1 + 0x44),uVar2),
        iVar1 == 0)) &&
       (iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 0x44) + 0xf8))(*(int **)(param_1 + 0x44),uVar2),
       iVar1 == 0)) {
      uVar3 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return uVar3;
}

