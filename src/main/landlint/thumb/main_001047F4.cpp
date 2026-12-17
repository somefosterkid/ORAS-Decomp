//@flags: thumb
//! 0x001047F4 sub_main_001047F4
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void *sub_main_00303B08(void *self);  // D1 (d0fix)
extern "C" void sub_main_001047F4(void *self)
{
    operator delete(sub_main_00303B08(self));
}

