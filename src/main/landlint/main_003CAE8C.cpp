//! 0x003CAE8C sub_main_003CAE8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0011F074.h"
extern int data_00583524;
extern "C" u32 sub_main_003CAE8C(u32 param_1)
{
  if (0xAE <= param_1) {
    sub_main_0011F074(0, 0, 0);
  }
  return *(u32 *)((u8 *)&data_00583524 + param_1 * 4);
}

