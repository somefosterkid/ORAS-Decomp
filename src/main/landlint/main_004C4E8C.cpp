//! 0x004C4E8C sub_main_004C4E8C
#include "types.h"
#include "proto/sub_main_004C9138.h"
#include "main/Unk_sub_main_004C4E8C_Arg0.h"
#include "main/Unk_sub_main_004C4E8C_iVar2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_main_004C4E8C(Unk_sub_main_004C4E8C_Arg0 *param_1) {
  u8 bVar1;
  Unk_sub_main_004C4E8C_iVar2 *iVar2;
  
  bVar1 = 0;
  if (!(param_1->m_10 != 0)) {
      return bVar1;
  }
    iVar2 = (Unk_sub_main_004C4E8C_iVar2 *)sub_main_004C9138(param_1->m_10,0);
    bVar1 = iVar2->m_b7 & 1;
    if ((iVar2->m_b7 & 1) != 0) {
      bVar1 = 1;
    }
  return bVar1;
}

