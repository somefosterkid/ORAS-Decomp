//! DllGts:0x00004A0C sub_DllGts_00004A0C
#include "types.h"
#include "proto/sub_DllGts_0000046C.h"
#include "proto/sub_DllGts_00000504.h"
#include "proto/sub_DllGts_00000464.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_00004A0C(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x48) + 1;
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 < 0x3c) {
    uVar2 = 0x35;
  }
  else {
    uVar2 = *(undefined4 *)(*(u8 **)*(int **)(param_1 + 0x10) + 0x18);
    sub_DllGts_00000464(uVar2);
    sub_DllGts_0000046C(uVar2,*(int *)**(undefined4 **)(param_1 + 0x10) + 0xeb0);
    sub_DllGts_00000504(**(undefined4 **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x30));
    uVar2 = 0x36;
  }
  return uVar2;
}

