//! DllUSSecretBase:0x00003CA8 sub_DllUSSecretBase_00003CA8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00008290(...);
extern "C" void sub_DllUSSecretBase_00003CA8(undefined4 param_1,int param_2,u8 *param_3)

{
  u8 *iVar1;
  ushort uVar2;
  
  iVar1 = *(u8 **)(param_3 + 4);
  if (param_2 == 0) {
    uVar2 = *(ushort *)(iVar1 + 8) ^ 1;
    *(ushort *)(iVar1 + 8) = uVar2;
    if (uVar2 == 0) {
      sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
      return;
    }
    if (uVar2 == 1) {
      sub_DllUSSecretBase_00008290(param_1,1,0,0,0);
    }
  }
  else {
    *(undefined2 *)(iVar1 + 8) = 0;
  }
  return;
}

