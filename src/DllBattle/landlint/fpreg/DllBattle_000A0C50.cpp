//@flags: fpreg
//! DllBattle:0x000A0C50 sub_DllBattle_000A0C50
#include "types.h"
#include "DllBattle/sub_DllBattle_00001D98.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u8 data_DllBattle_00104AC8[];
extern "C" void sub_DllBattle_000A0C50(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5, u32 param_6, u32 param_7)
{
  u8 *param_1_c = param_1;
  sub_DllBattle_00001D98
            (param_1_c + 4,param_2,*(u32 *)(data_DllBattle_00104AC8 + 4),
             *(u32 *)(data_DllBattle_00104AC8 + 8),param_3,0x48,param_4,param_5,0,param_6,param_7);
  return;
}

