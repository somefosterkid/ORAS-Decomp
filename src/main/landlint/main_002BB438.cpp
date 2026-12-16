//! 0x002BB438 sub_main_002BB438
#include "types.h"
#include "main/sub_main_002C25B4.h"
#include "main/sub_main_002C2640.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_main_002BB438(int param_1, u32 param_2)
{
  int param_1_c2 = param_1;
  int param_1_c = param_1_c2;
  int iVar1;
  
  sub_main_002C25B4(0x687ff0);
  iVar1 = 0;
  do {
    if (*(u16 *)(param_1_c + iVar1 * 2 + 0x70) == param_2) {
      sub_main_002C2640(0x687ff0);
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  sub_main_002C2640(0x687ff0);
  return 0;
}

