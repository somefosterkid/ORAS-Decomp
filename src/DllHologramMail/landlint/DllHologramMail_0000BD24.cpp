//! DllHologramMail:0x0000BD24 sub_DllHologramMail_0000BD24
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_000001F8.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000BD24_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllHologramMail:0x0000BD24 sub_DllHologramMail_0000BD24
extern "C" void sub_DllHologramMail_0000BD24(Unk_sub_DllHologramMail_0000BD24_Arg0 *param_1) {
  Unk_sub_DllHologramMail_0000BD24_Arg0 *param_1_c83 = param_1;
  sub_DllHologramMail_000001F8(param_1_c83->m_8,0);
  param_1_c83->m_11 = 1;
  Unk_sub_DllHologramMail_0000BD24_Arg0 *param_1_t27 = param_1_c83;
  param_1_t27->m_10 = 2;
  return;
}

