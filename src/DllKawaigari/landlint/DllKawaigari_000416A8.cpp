//! DllKawaigari:0x000416A8 sub_DllKawaigari_000416A8
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_000416A8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllKawaigari_000416A8(Unk_sub_DllKawaigari_000416A8_Arg0 *param_1, u32 *param_2, u32 *param_3) {
  *param_2 = param_1->m_60;
  *param_3 = param_1->m_64[param_1->m_60];
  return;
}

