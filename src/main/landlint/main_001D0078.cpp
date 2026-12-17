//! 0x001D0078 sub_main_001D0078
#include "types.h"
#include "main/Unk_sub_main_001D0078_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u8 * sub_main_001D0078(Unk_sub_main_001D0078_Arg0 *param_1) {
  int *puVar1;
  
  if (param_1 == 0) {
    puVar1 = ((int *)"UNKNOWN");
  }
  else {
    puVar1 = (int *)(param_1->m_10);
  }
  return (u8 *)(puVar1);
}

