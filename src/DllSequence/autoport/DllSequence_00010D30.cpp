//! DllSequence:0x00010D30 sub_DllSequence_00010D30
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000A68(...);
extern "C" void sub_DllSequence_00010D30(u8 *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  bVar2 = uVar1 == 0;
  if (bVar2) {
    uVar1 = (uint)*(byte *)(param_1 + 0x38);
  }
  if (bVar2 && uVar1 == 0) {
    sub_DllSequence_00000A68(*(uint *)(param_1 + 0x34) & 0xff);
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}

