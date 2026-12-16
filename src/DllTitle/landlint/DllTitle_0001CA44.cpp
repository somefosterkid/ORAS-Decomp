//! DllTitle:0x0001CA44 sub_DllTitle_0001CA44
#include "types.h"
#include "DllTitle/sub_DllTitle_0001CA4C.h"
#include "Unk_DllTitle_vtable_0001F12C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

// the function after this one (a tail call the linker made a NOP)

extern "C" u32 sub_DllTitle_0001CA44(Unk_DllTitle_vtable_0001F12C *param_1)
{
  return sub_DllTitle_0001CA4C(param_1->field_4);
}

