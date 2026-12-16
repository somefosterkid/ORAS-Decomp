//! 0x0026973C sub_main_0026973C
#include "types.h"
#include "main/sub_main_00171F48.h"
#include "main/sub_main_00216414.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u64 sub_main_0026973C(void)
{
  u64 uStack_10;
  
  sub_main_00171F48();
  sub_main_00216414(&uStack_10);
  return uStack_10;
}

