//! 0x0017FDF0 sub_main_0017FDF0
#include "types.h"
#include "main/sub_main_00186EB8.h"
#include "Unk_main_vtable_005DF63C.h"
extern int data_0068A89C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0017FDF0(Unk_main_vtable_005DF63C *param_1)
{
  sub_main_00186EB8(&data_0068A89C,param_1);
  return;
}

