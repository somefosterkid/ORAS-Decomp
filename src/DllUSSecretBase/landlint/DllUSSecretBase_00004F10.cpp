//@flags: fpreg
//! DllUSSecretBase:0x00004F10 sub_DllUSSecretBase_00004F10
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001C0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00004F10_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllUSSecretBase:0x00004F10 sub_DllUSSecretBase_00004F10
extern "C" undefined4 sub_DllUSSecretBase_00004F10(Unk_sub_DllUSSecretBase_00004F10_Arg0 *param_1, uint param_2) {
  if (param_1->m_8 <= param_2) {
    sub_DllUSSecretBase_000001C0(0, 0, 0);
  }
  return *(undefined4 *)(param_1->m_4 + param_2 * 8 + 4);
}

