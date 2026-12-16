//! DllLiveCup:0x00005874 sub_DllLiveCup_00005874
#include "types.h"
#include "DllLiveCup/sub_DllLiveCup_00000388.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00005874_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" void sub_DllLiveCup_00005874(Unk_sub_DllLiveCup_00005874_Arg0 *param_1, undefined4 param_2, int param_3) {
  sub_DllLiveCup_00000388(param_1,1,0x56,param_2);
  sub_DllLiveCup_00000388(param_1,1,0x5c,param_3);
  if (param_3 != 0x28) {
    sub_DllLiveCup_00000328(param_1->m_5c,1,0x60,0);
    return;
  }
  sub_DllLiveCup_00000328(param_1->m_5c,1,0x60, 1);
  return;
}

