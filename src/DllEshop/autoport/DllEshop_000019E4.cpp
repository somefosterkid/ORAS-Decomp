//@flags: O2
//! DllEshop:0x000019E4 sub_DllEshop_000019E4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001A8(...);
extern "C" int sub_DllEshop_00001FD4(int param_1);
extern "C" undefined4 sub_DllEshop_000019E4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllEshop_00001FD4(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x84);
    if (iVar1 != 0) {
      sub_DllEshop_000001A8(iVar1,0);
    }
    *(undefined1 *)(param_1 + 0xe4) = 1;
    uVar2 = 5;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

