//! DllTitle:0x0001C5B4 sub_DllTitle_0001C5B4
#include "types.h"
#include "DllTitle/sub_DllTitle_0001C5BC.h"
#include "DllTitle/Unk_DllTitle_Pool.h"
#include "Unk_DllTitle_vtable_0001F184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

// the function after this one (a tail call the linker made a NOP)

extern "C" Unk_DllTitle_Pool * sub_DllTitle_0001C5B4(Unk_DllTitle_vtable_0001F184 *param_1)
{
  return sub_DllTitle_0001C5BC(param_1->field_4);
}

