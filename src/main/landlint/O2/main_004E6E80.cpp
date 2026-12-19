//@flags: O2
//! 0x004E6E80 sub_main_004E6E80
#include "types.h"
#include "main/Unk_main_struct_0040F594_A3.h"
#include "main/Unk_sub_004B2848_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_004B2848(Unk_sub_004B2848_Arg0 *);
extern "C" u32 sub_main_004E6E80(Unk_main_struct_0040F594_A3 *param_1, u32 param_2) {
  u32 uVar1;
  
  if (param_1->m_68 != 0) {
    uVar1 = sub_main_004B2848((Unk_sub_004B2848_Arg0 *)&param_1->m_8);
    return (uVar1 + (1 << (param_1->m_68 & 0xff))) - 1 >>
           (param_1->m_68 & 0xff);
  }
  uVar1 = sub_main_004B2848((Unk_sub_004B2848_Arg0 *)&param_1->m_8);
  return uVar1;
}

