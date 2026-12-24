//! DllSkyTrip:0x00008500 sub_DllSkyTrip_00008500
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSkyTrip_00006C58(void);
//! DllSkyTrip:0x00008500 sub_DllSkyTrip_00008500
extern "C" void sub_DllSkyTrip_00008500(Unk_DllSkyTrip_this_000041CC *param_1)
{
  undefined1 uVar1;
  Unk_DllSkyTrip_this_000041CC * param_1_l = param_1;
  
  switch ((param_1_l->m_2)) {
  case '\0':
      {
    u8 * param_1_t10 = ((u8 *)param_1_l);
    if ((((*(char *)&param_1_l->m_1)) == '\x01')) uVar1 = 8; else uVar1 = 9;
    u8 * param_1_t10_t37 = param_1_t10;
    { undefined1 *at_0 = (undefined1 *)(param_1_t10_t37 + 0x85); *at_0 = uVar1; }
    param_1_l->m_2 = 1;
      }
  case '\x01':
      param_1_l->m_24 = param_1_l->m_24 * 0.5;
      param_1_l->m_38 = param_1_l->m_38 * 0.5;
      param_1_l->m_60 = param_1_l->m_60 * 0.95;
      break;
  }
  sub_DllSkyTrip_00006C58();
  return;
}

