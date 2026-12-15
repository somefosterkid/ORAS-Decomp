//! DllField:0x000418AC sub_DllField_000418AC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000017B8(...);
extern "C" undefined4 sub_DllField_000418AC(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = sub_DllField_000017B8(*(undefined4 *)(param_1 + uVar2 * 4 + 0x30));
    if (iVar1 == 0) {
      return *(undefined4 *)(param_1 + uVar2 * 4 + 0x30);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return 0;
}

