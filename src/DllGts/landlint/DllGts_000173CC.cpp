//! DllGts:0x000173CC sub_DllGts_000173CC
#include "types.h"
#include "DllGts/sub_DllGts_00000214.h"
#include "DllGts/Unk_DllGts_vtable_000208F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllGts_000173CC(Unk_DllGts_vtable_000208F4 *param_1) {
  sub_DllGts_00000214(param_1->m_20,1,0x19AU,0x33);
  param_1->m_44 = 0;
  return 9;
}

