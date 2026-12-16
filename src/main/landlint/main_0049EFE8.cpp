//! 0x0049EFE8 sub_main_0049EFE8
#include "types.h"
#include "main/sub_main_0049F820.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0049EFE8(void)
{
  if (data_0062F818 != (Unk_main_vtable_005E1930 *)0x0) {
    sub_main_0049F820(data_0062F818->m_3c);
    return;
  }
  return;
}

