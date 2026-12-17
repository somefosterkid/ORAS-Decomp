//@flags: thumb
//! 0x00101CC8 sub_main_00101CC8
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00101CC8(void *self)
{
    operator delete(self);
}

