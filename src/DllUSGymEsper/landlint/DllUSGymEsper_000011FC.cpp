//! DllUSGymEsper:0x000011FC sub_DllUSGymEsper_000011FC
#include "types.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_000002D0.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_000002D8.h"
#include "DllUSGymEsper/Unk_DllUSGymEsper_vtable_00002178.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllUSGymEsper_000011FC(Unk_DllUSGymEsper_vtable_00002178 *param_1)
{
  switch (param_1->m_10) {
  case 0: sub_DllUSGymEsper_000002D0(param_1->m_c,0x105,0); param_1->m_10++; break;
  case 1: if (sub_DllUSGymEsper_000002D8(param_1->m_c)) param_1->m_10++; break;
  case 2: param_1->m_10 = 3; return 1;
  case 3: return 1;
  }
  return 0;
}

