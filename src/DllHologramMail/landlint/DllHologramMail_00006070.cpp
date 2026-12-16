//! DllHologramMail:0x00006070 sub_DllHologramMail_00006070
#include "types.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/sub_DllHologramMail_00000870.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006070_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllHologramMail_00006070(Unk_sub_DllHologramMail_00006070_Arg0 *param_1, uint param_2, undefined4 param_3) {
  if (param_1->m_c8 <= param_2) {
    sub_DllHologramMail_000001F0(0, 0, 0);
  }
  sub_DllHologramMail_00000870(param_3,*(undefined4 *)(param_1->m_c4 + param_2 * 8 + 4));
  return;
}

