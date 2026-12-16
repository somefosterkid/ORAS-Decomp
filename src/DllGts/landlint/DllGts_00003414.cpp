//! DllGts:0x00003414 sub_DllGts_00003414
#include "types.h"
#include "DllGts/sub_DllGts_0000030C.h"
#include "DllGts/sub_DllGts_00000314.h"
#include "DllGts/Unk_sub_DllGts_00003414_Arg0_C.h"
#include "DllGts/Unk_sub_DllGts_00003414_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllGts_00003414(Unk_sub_DllGts_00003414_Arg0 *param_1) {
  sub_DllGts_0000030C(&param_1->m_20,0x122U + -1,0x3000,0x122U,0x10000);
  param_1->m_5 = 1;
  sub_DllGts_00000314(param_1->m_c->m_4,&param_1->m_38);
  return 2;
}

