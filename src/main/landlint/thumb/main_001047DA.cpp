//@flags: thumb
//! 0x001047DA sub_main_001047DA
#include "types.h"
#include "main/sub_main_001047E6.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_001047DA(void *self)
{
    operator delete(sub_main_001047E6(self));
}

