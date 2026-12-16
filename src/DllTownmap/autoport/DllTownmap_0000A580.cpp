//! DllTownmap:0x0000A580 sub_DllTownmap_0000A580
#include "types.h"
#include "DllTownmap/Unk_sub_DllTownmap_0000A580_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_DllTownmap_0000A580(Unk_sub_DllTownmap_0000A580_Arg0 *param_1)
{
  if (!(param_1->m_b4 != 0x3f800000)) return 0; return 1;
}

