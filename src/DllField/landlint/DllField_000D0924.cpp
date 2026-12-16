//@flags: O2
//! DllField:0x000D0924 sub_DllField_000D0924
#include "types.h"
#include "DllField/Unk_sub_DllField_000D0924_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_0006B910(...);
extern "C" int sub_DllField_0006CF10(...);
extern "C" undefined4 sub_DllField_000D0924(Unk_sub_DllField_000D0924_Arg0 *param_1) {
  int iVar1;
  
  sub_DllField_0006CF10(param_1->m_48,1);
  if ((param_1->m_9D != '\0') &&
     (iVar1 = sub_DllField_0006B910((param_1->m_48 + 224)), iVar1 == 0x68)) {
    param_1->m_B4 = param_1->m_B4 | 0x80000;
    param_1->m_A0 = 0;
    return 1;
  }
  return 0x26;
}

