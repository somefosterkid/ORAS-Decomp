//! DllPCMenu:0x000023D0 sub_DllPCMenu_000023D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPCMenu_00000278(...);
extern "C" int sub_DllPCMenu_00000280(...);
extern "C" int sub_DllPCMenu_00000288(...);
extern "C" undefined4 sub_DllPCMenu_000023D0(undefined4 param_1,int param_2)
{
  int iVar1;
  
  switch (param_2) {
  case 0:
      {
    sub_DllPCMenu_00000278(0x50008);
      }
      break;
  case 1:
      {
    iVar1 = sub_DllPCMenu_00000280(0x50008, param_2);
    if (iVar1 == 0) {
      return 1;
    }
    sub_DllPCMenu_00000288(iVar1);
      }
      break;
  }
  return 0;
}

