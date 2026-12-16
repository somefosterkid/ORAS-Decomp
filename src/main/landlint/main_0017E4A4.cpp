//! 0x0017E4A4 sub_main_0017E4A4
#include "types.h"
#include "main/sub_main_0017E5C4.h"
#include "main/Unk_sub_main_0017E4A4_a1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 * sub_main_0017E4A4(u8 *param_1, u32 param_2) {
  u8 *pbVar1;
  Unk_sub_main_0017E4A4_a1 *a1;
  
  a1 = 0;
  do {
    if ((a1 = (Unk_sub_main_0017E4A4_a1 *)((u8 *)sub_main_0017E5C4(param_1,a1))) == 0) {
      return 0;
    }
  } while ((param_2 < a1->m_18) || (a1->m_1c <= param_2));
  pbVar1 = (u8 *)sub_main_0017E4A4(&a1->m_c,param_2);
  if (pbVar1 == 0) {
    pbVar1 = (u8 *)(a1);
  }
  return pbVar1;
}

