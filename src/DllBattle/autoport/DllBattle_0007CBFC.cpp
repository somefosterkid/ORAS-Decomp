//! DllBattle:0x0007CBFC sub_DllBattle_0007CBFC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x0007CBFC sub_DllBattle_0007CBFC
extern "C" void sub_DllBattle_0007CBFC(uint *param_1,int param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uint uVar1_t24 = uVar1;
  uVar2 = uVar1_t24 & 7;
  if (uVar2 == 1 || uVar2 == 3) {
    *param_1 = uVar1 & 0xfdffffff | param_2 << 0x19;
    return;
  }
  if (uVar2 == 4) {
    uVar1 = uVar1 & 0x7fffffff | param_2 << 0x1f;
  }
  else {
    if (uVar2 != 2) {
      return;
    }
    uVar1 = uVar1 & 0xfdffffff | param_2 << 0x19;
  }
  *param_1 = uVar1;
  return;
}

