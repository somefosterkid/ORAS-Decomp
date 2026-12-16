//! DllShinkaDemo:0x00000FEC sub_DllShinkaDemo_00000FEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllShinkaDemo_000002C0(...);
extern "C" int sub_DllShinkaDemo_000002C8(...);
extern "C" undefined4 sub_DllShinkaDemo_00000FEC(undefined4 param_1,int param_2)
{
  int iVar1;
  
  switch (param_2) {
  case 3:
      {
    sub_DllShinkaDemo_000002C0(0x60026,0,0xffffffff, 0);
      }
      break;
  case 5:
      {
    if ((iVar1 = sub_DllShinkaDemo_000002C8(0x60026,0xffffffff), iVar1 == 0)) {
    return 1;
  }
      }
      break;
  }
  return 0;
}

