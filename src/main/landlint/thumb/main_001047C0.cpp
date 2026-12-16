//@flags: thumb
//! 0x001047C0 sub_main_001047C0
#include "types.h"
#include "main/sub_main_001047CC.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_001047C0(void *self)
{
    operator delete(sub_main_001047CC(self));
}

