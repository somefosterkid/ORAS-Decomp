//! 0x003A5168 sub_main_003A5168
#include "types.h"
#include "main/sub_main_0032ED44.h"
#include "main/Unk_sub_main_003A5168_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_003A5168(Unk_sub_main_003A5168_Arg0 *param_1, u32 param_2) {
  if ((param_2 < param_1->m_65c) &&
     (*(int *)(param_1->m_658 + param_2 * 4) != 0)) {
    sub_main_0032ED44();
    return;
  }
  return;
}

