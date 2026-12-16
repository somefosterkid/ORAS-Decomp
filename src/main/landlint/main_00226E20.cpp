//! 0x00226E20 sub_main_00226E20
#include "types.h"
#include "main/sub_main_00226E30.h"
#include "Unk_main_vtable_005D6208.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00226E20(void *self)
{
    Unk_main_vtable_005D6018::operator delete(sub_main_00226E30(self));
}

