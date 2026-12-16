//! DllField:0x000129D4 sub_DllField_000129D4
#include "types.h"
#include "DllField/Unk_sub_DllField_000129D4_iVar1_20.h"
#include "DllField/Unk_sub_DllField_000129D4_iVar1.h"
#include "DllField/Unk_sub_DllField_000129D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000820(...);
extern "C" undefined4 sub_DllField_000129D4(Unk_sub_DllField_000129D4_Arg0 *param_1, int param_2) {
  Unk_sub_DllField_000129D4_iVar1 *iVar1;
  
  iVar1 = param_1->m_24;
  if (iVar1 != 0) {
    if ((param_2 != 0) && (iVar1->m_25 == '\0')) {
      return 0;
    }
    if ((iVar1->m_20->m_C != 0) &&
       (iVar1 = (Unk_sub_DllField_000129D4_iVar1 *)sub_DllField_00000820(), iVar1 == 0)) {
      return 0;
    }
  }
  return 1;
}

