//! DllTitle:0x00014080 sub_DllTitle_00014080
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_00014080_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000428(...);
extern "C" void sub_DllTitle_000152D8(...);
extern "C" void sub_DllTitle_00014080(Unk_sub_DllTitle_00014080_Arg0 *param_1) {
  while (sub_DllTitle_00000428(&param_1->m_20), param_1->m_10 != '\x01') {
    sub_DllTitle_000152D8(param_1);
  }
  return;
}

