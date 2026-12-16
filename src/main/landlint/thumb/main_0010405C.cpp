//@flags: thumb
//! 0x0010405C sub_main_0010405C
#include "types.h"
#include "main/sub_main_00303DCC.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0010405C(void *self)
{
    operator delete(sub_main_00303DCC(self));
}

