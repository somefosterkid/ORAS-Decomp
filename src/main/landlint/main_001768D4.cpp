//! 0x001768D4 sub_main_001768D4
#include "types.h"
#include "main/Unk_sub_main_001768D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x001768D4 sub_main_001768D4
extern "C" u32 sub_main_001768D4(Unk_sub_main_001768D4_Arg0 *param_1) {
  u16 sVar1;
  u32 uVar2;
  
  sVar1 = param_1->m_c;
  switch (sVar1) {
  case 0x2201:
      {
    uVar2 = 2;
      }
      break;
  case 0x2202:
      {
    uVar2 = 3;
      }
      break;
  case 0x2203:
      {
    uVar2 = 1;
      }
      break;
  default:
      {
    uVar2 = 0;
      }
      break;
  }
  return uVar2;
}

