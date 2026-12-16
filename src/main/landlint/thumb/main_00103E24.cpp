//@flags: thumb
//! 0x00103E24 sub_main_00103E24
#include "types.h"
#include "main/sub_main_00303AFC.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00103E24(void *self)
{
    operator delete(sub_main_00303AFC(self));
}

