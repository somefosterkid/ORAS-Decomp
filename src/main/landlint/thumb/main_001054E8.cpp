//@flags: thumb
//! 0x001054E8 sub_main_001054E8
#include "types.h"
#include "main/sub_main_001054F4.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_001054E8(void *self)
{
    operator delete(sub_main_001054F4(self));
}

