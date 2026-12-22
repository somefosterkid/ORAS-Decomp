//@flags: O2
//! 0x0047DCF0 sub_main_0047DCF0
#include "types.h"
#include "glob/Unk_data_00589BE3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern Unk_data_00589BE3 data_00589BE3[];
extern "C" u32 sub_main_0047DCF0(u32 param_1, u32 param_2) {
  int iVar1;
  int kHeldFFFFFFFF = 0xFFFFFFFF;
  
  iVar1 = 0;
  do {
    if (data_00589BE3[iVar1].m_0 == param_2) {
      return (u32)data_00589BE3[iVar1].m_1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4a);
  return kHeldFFFFFFFF;
}

