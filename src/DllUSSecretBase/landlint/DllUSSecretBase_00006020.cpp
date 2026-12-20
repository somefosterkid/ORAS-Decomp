//! DllUSSecretBase:0x00006020 sub_DllUSSecretBase_00006020
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000290.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllUSSecretBase_00007420(int param_1,int param_2,int param_3,int param_4);
extern "C" void sub_DllUSSecretBase_00006020(undefined4 param_1,undefined4 param_2,int param_3)
{
  if (*(short *)(*(u8 **)(param_3 + 4) + 8) != 0) {
    sub_DllUSSecretBase_00007420(param_1,0,1,param_3);
    sub_DllUSSecretBase_00000290(0xa0008,0,0xffffffff, 0);
    return;
  }
  sub_DllUSSecretBase_00007420(param_1,1,1,param_3);
  sub_DllUSSecretBase_00000290(0xa00dc,0,0xffffffff, 0);
  return;
}

