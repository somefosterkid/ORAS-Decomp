//@flags: O2
//! DllBattle:0x000593A0 sub_DllBattle_000593A0
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u8 data_DllBattle_00011C34[];
extern "C" u32 sub_DllBattle_000593A0(u32 param_1, u32 param_2)
{
  if (2 <= param_1) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  if (0x11 <= param_2) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  return *(u32 *)(data_DllBattle_00011C34 + param_1 * 0x110 + param_2 * 0x10 + 0xc);
}

