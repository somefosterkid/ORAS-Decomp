//! DllField:0x0004B86C sub_DllField_0004B86C
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000740.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/sub_DllField_00002268.h"
#include "DllField/Unk_sub_DllField_0004B86C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllField_0004B86C(Unk_sub_DllField_0004B86C_Arg0 *value)
{
  Unk_InputPad *pad;
  u32 result;
  int value2;
  void *context;
  void *other;
  
  context = value->m_c;
  pad = sub_DllField_00000B20(sub_DllField_000004A8(context),0);
  other = sub_DllField_00002268(sub_DllField_000004A8(context),0);
  value2 = sub_DllField_00000310(pad,0x10,0);
  result = 0;
  if (((value2 != 0) || (value2 = sub_DllField_00000310(pad,0x20,0), value2 != 0)) ||
     (value2 = sub_DllField_00000740(other), value2 != 0)) {
    result = 1;
  }
  return result;
}

