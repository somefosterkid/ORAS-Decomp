//! DllUSGymFlight:0x00000340 sub_DllUSGymFlight_00000340
#include "types.h"
#include "DllUSGymFlight/Unk_sub_DllUSGymFlight_00000340_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u8 *sub_DllUSGymFlight_00000340(Unk_sub_DllUSGymFlight_00000340_Arg0 *param_1)
{
  param_1->m_4 = 0;
  param_1->m_0 = 0xffffffff;
  param_1->m_8 = 0;
  param_1->m_c = 0xffffffff;
  return (u8 *)param_1;
}

