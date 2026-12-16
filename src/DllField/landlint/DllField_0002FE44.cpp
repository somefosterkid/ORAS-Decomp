//! DllField:0x0002FE44 sub_DllField_0002FE44
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_0002FE44_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001248(...);
extern "C" void sub_DllField_0002FE44(Unk_sub_DllField_0002FE44_Arg0 *param_1, int param_2, undefined4 param_3)
{
  if (param_1->m_80 != -1) {
    sub_DllField_00000330(0, 0, 0);
    return;
  }
  sub_DllField_00001248(*(undefined4 *)(param_1->m_98 + param_2 * 4),param_3);
  return;
}

