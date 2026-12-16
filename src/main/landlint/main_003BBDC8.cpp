//! 0x003BBDC8 sub_main_003BBDC8
#include "types.h"
#include "main/sub_main_003BBDDC.h"
#include "Unk_main_vtable_005DE908.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_003BBDC8(Unk_main_vtable_005DE908 *param_1, u32 param_2, u32 param_3, u32 param_4)
{
  operator delete(sub_main_003BBDDC());
  return;
}

