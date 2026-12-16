//! 0x001F1A00 sub_main_001F1A00
#include "types.h"
#include "main/sub_main_001F13F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);

extern "C" bool sub_main_00200C14(void);
extern "C" u32 sub_main_001F1A00(u32 param_1)
{
  bool bVar1;
  u32 uVar2;
  
  sub_main_001707F0();
  bVar1 = sub_main_00200C14();
  sub_main_00160570();
  if (bVar1) {
    uVar2 = sub_main_001F13F4(param_1);
    return uVar2;
  }
  return 0xc9209f84;
}

