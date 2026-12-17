//@flags: thumb
//! 0x00105ECC sub_main_00105ECC
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void *sub_main_00305774(void *self);  // D1 (d0fix)
extern "C" void sub_main_00105ECC(void *self)
{
    operator delete(sub_main_00305774(self));
}

