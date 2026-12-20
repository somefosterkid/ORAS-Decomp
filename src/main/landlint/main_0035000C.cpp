//! 0x0035000C sub_main_0035000C
#include "types.h"
#include "main/Unk_sub_main_0035000C_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_004C9138.h"
extern "C" void sub_main_0035000C(u32 param_1, u32 param_2, void *param_3, u32 param_4) {
  u32 param_2_c = param_2;
  Unk_sub_main_0035000C_iVar1 *iVar1;
  u8 uVar2;
  
  iVar1 = (Unk_sub_main_0035000C_iVar1 *)sub_main_004C9138(param_3,param_4);
  if (!((param_2_c & param_1) == 0)) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0x7f;
  }
  iVar1->m_b4 = uVar2;
  return;
}

