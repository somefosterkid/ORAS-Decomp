#ifndef INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0006B6FC_H
#define INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0006B6FC_H

#include "types.h"

// variadic in the game: the entry pushes r0-r3 (as-rev2 0006B35C) and copies the message arguments from the stack
extern "C" void sub_DllBattle_0006B6FC(void *flow, u32 value, u8 kind, ...);

#endif
