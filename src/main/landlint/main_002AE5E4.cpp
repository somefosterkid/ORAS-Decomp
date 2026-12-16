//! 0x002AE5E4 sub_main_002AE5E4
#include "types.h"
#include "main/sub_main_002AE5F4.h"
#include "Unk_main_vtable_005D6208.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_002AE5E4(void *self)
{
    Unk_main_vtable_005D6018::operator delete(sub_main_002AE5F4(self));
}

