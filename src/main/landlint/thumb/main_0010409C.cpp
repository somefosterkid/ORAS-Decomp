//@flags: thumb
//! 0x0010409C sub_main_0010409C
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0010409C(void *self)
{
    operator delete(self);
}

