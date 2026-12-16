//! 0x00133EDC sub_main_00133EDC
#include "types.h"
#include "main/sub_main_00125F40.h"
#include "main/sub_main_001488CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_main_00164EF0(void);
extern "C" u32 sub_main_00133EDC(void)
{
  s8 sVar1;
  u32 uVar2;
  
  sVar1 = sub_main_00125F40();
  if (sVar1 != 0) {
    sub_main_00164EF0();
    uVar2 = sub_main_001488CC();
    return uVar2;
  }
  return 0x202bf8;
}

