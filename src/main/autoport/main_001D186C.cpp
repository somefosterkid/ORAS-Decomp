//! 0x001D186C sub_main_001D186C
#include "types.h"
#include "main/Unk_sub_main_001D186C_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 sub_main_001D186C(uint param_1, Unk_sub_main_001D186C_Arg1 *param_2)
{
  if ((param_2 != 0) && ((param_2->m_C & 2) != 0)) {
    sub_main_001D1DC8(param_1);
  }
  return 0;
}

