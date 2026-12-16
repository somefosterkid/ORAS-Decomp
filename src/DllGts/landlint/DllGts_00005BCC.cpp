//! DllGts:0x00005BCC sub_DllGts_00005BCC
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00005BCC_Arg0_10.h"
#include "DllGts/Unk_sub_DllGts_00005BCC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000004FC(...);
extern "C" undefined4 sub_DllGts_00005BCC(Unk_sub_DllGts_00005BCC_Arg0 *param_1) {
  undefined4 uVar1;
  
  if (param_1->m_e0 == '\x01') {
    sub_DllGts_000004FC(param_1->m_10->m_0,param_1->m_30, param_1->m_10->m_0);
    uVar1 = 0x13;
  }
  else {
    uVar1 = 0x11;
  }
  return uVar1;
}

