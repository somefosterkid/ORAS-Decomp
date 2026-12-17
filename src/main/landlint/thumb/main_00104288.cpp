//@flags: thumb
//! 0x00104288 sub_main_00104288
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00104288(void *self)
{
    operator delete(self);
}

