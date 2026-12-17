//@flags: thumb
//! 0x00104068 sub_main_00104068
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void *sub_main_00303DE0(void *self);  // D1 (d0fix)
extern "C" void sub_main_00104068(void *self)
{
    operator delete(sub_main_00303DE0(self));
}

