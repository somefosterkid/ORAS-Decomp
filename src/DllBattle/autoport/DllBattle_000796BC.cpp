//! DllBattle:0x00079A5C sub_DllBattle_00079A5C
#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_DllBattle_00079A5C(u8 *param_1,u8 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  if (((*(int *)(param_2 + 0x290) == 0) && ((*(uint *)(param_1 + 0x68) & 7) == 0)) &&
     (iVar2 = sub_DllBattle_0007A934(param_1,0x11), iVar2 != 0x67)) {
    uVar1 = *(undefined2 *)(param_1 + 0x12);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

