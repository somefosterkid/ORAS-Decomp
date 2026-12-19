//! 0x0032A72C sub_main_0032A72C
#include "types.h"
#include "main/sub_main_0032C1A4.h"
#include "main/Unk_main_vtable_005DC1C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0032A72C(Unk_main_vtable_005DC1C4 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5, char *param_6)
{
  u8 uVar1;
  
  if (param_1->m_active54 == 0) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = sub_main_0032C1A4(param_1->m_target04,param_2,param_3,param_5,param_1,(int)*param_6,
                              param_4);
  }
  return uVar1;
}

