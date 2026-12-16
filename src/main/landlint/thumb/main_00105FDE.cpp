//@flags: thumb
//! 0x00105FDE sub_main_00105FDE
#include "types.h"
#include "main/sub_main_003058F4.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00105FDE(void *self)
{
    operator delete(sub_main_003058F4(self));
}

