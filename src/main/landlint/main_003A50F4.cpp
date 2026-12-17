//! 0x003A50F4 sub_main_003A50F4
#include "types.h"
#include "main/Unk_sub_main_003A50F4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x003A50F4 sub_main_003A50F4
extern "C" int sub_main_003A50F4(Unk_sub_main_003A50F4_Arg0 *param_1, u32 param_2) {
  int iVar1;
  
  if (!(param_2 < param_1->m_65c)) {
    iVar1 = 0;
  } else {
    u32 param_2_t37 = param_2;
    iVar1 = param_1->m_658 + 4 * param_2_t37;
  }
  return iVar1;
}

