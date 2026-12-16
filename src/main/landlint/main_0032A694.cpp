//! 0x0032A694 sub_main_0032A694
#include "types.h"
#include "main/sub_main_0032C1A4.h"
#include "main/Unk_sub_main_0032A694_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u32 sub_main_0032A694(Unk_sub_main_0032A694_Arg0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char *param_5) {
  undefined1 uVar1;
  
  if (param_1->m_54 == '\0') {
    uVar1 = 0x10;
  }
  else {
    uVar1 = sub_main_0032C1A4(param_1->m_4,param_2,param_3,0,param_1,(int)*param_5,
                              param_4);
  }
  return uVar1;
}

