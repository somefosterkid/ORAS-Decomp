//! DllField:0x00052088 sub_DllField_00052088
#include "types.h"
#include "proto/sub_DllField_000013E8.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002980(...);
extern "C" undefined4 sub_DllField_00052088(u8 *param_1,u8 *param_2)

{
  short sVar1;
  uint uVar2;
  u8 *iVar3;
  
  iVar3 = *(u8 **)(param_1 + 0x44);
  uVar2 = (uint)(short)*(undefined4 *)(param_2 + 4);
  sub_DllField_00001048();
  iVar3 = *(u8 **)(iVar3 + 0x90);
  if (uVar2 == 0xffffffff) {
    if (*(int *)(iVar3 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      sVar1 = sub_DllField_000013E8(*(FieldMoveActor **)(iVar3 + 0x10));
      uVar2 = (uint)sVar1;
    }
  }
  sub_DllField_00002980(iVar3,uVar2 & 0xffff);
  return 0;
}

