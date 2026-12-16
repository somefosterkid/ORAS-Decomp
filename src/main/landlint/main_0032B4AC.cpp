//! 0x0032B4AC sub_main_0032B4AC
#include "types.h"
#include "main/sub_main_00330B44.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0032B4AC(void *self)
{
    operator delete(sub_main_00330B44(self));
}

