//! 0x0046BC90 sub_main_0046BC90
#include "types.h"
#include "main/sub_main_0046BCAC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern int data_0058AC8C;
extern "C" void sub_main_0046BC90(Unk_main_vtable_005DE89C *param_1, int param_2, int param_3, Unk_main_vtable_005E1930 *param_4)
{
  sub_main_0046BCAC(param_1,param_3,(u8 *)&data_0058AC8C + param_2 * 3,param_4);
  return;
}

