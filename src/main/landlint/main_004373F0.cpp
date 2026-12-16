//! 0x004373F0 sub_main_004373F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 sub_main_004373F0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while( true ) {
    iVar2 = param_1 + iVar1 * 4;
    if (*(int *)(iVar2 + 0x6c) == 1) {
      return *(u8 *)(param_1 + iVar1 + 0x48);
    }
    if (*(int *)(iVar2 + 0x70) == 1) break;
    iVar1 = iVar1 + 2;
    if (10 <= iVar1) {
      return 0;
    }
  }
  return *(u8 *)(param_1 + iVar1 + 0x49);
}

