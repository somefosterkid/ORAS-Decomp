//! 0x004CDDBC sub_main_004CDDBC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined1 sub_main_004CDDBC(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = 0;
  puVar2 = (uint *)(*(u8 **)(param_1 + 0x80) + param_2 * 0x10);
  uVar3 = *puVar2 >> ((param_3 & 0x1f) << 3) & 0xff;
  if (uVar3 == 1) {
    uVar3 = puVar2[param_3 + 1];
  }
  else {
    if (uVar3 != 2) {
      if (uVar3 == 3) {
        uVar1 = *(undefined1 *)(((u8 **)puVar2)[param_3 + 1] + 0xc);
      }
      return uVar1;
    }
    uVar3 = *(uint *)(((u8 **)puVar2)[param_3 + 1] + 0xc);
  }
  return *(undefined1 *)(uVar3 + 0x18);
}

