//! 0x00465A04 sub_main_00465A04
#include "types.h"
#include "main/Unk_sub_main_00465A04_sb0.h"
#include "main/Unk_sub_main_00465A04_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00465A04(Unk_sub_main_00465A04_Arg0 *param_1, int param_2) {
  Unk_sub_main_00465A04_Arg0 *iVar1;
  u32 iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar1 = &param_1[iVar2];
    {
      Unk_sub_main_00465A04_sb0 *sb0 = &iVar1->m_8;
      if (sb0->m_0 != '\0') {
      iVar3 = sb0->m_4 + param_2;
      if (iVar3 == -1) {
        sb0->m_4 = 0xffffffff;
      }
      else {
        sb0->m_4 = iVar3;
      }
    }
    if (sb0->m_f0 != '\0') {
      iVar3 = sb0->m_f4 + param_2;
      if (iVar3 == -1) {
        sb0->m_f4 = 0xffffffff;
      }
      else {
        sb0->m_f4 = iVar3;
      }
    } }
    iVar2 = iVar2 + 1;
  } while ((s32)iVar2 < (s32)2);
  return;
}

