//! 0x002114C0 sub_main_002114C0
#include "types.h"
#include "proto/sub_main_002A1120.h"
#include "main/Unk_sub_main_002114C0_Arg1.h"
#include "main/Unk_sub_main_002114C0_sb0.h"
#include "main/Unk_sub_main_002114C0_Arg0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_002114C0(Unk_sub_main_002114C0_Arg0 *param_1, Unk_sub_main_002114C0_Arg1 *param_2, u8 *param_3, int *param_4) {
  int iVar1;
  
  iVar1 = param_2->m_0;
  if (iVar1 == 0x60001) {
    {
      Unk_sub_main_002114C0_sb0 *sb0 = &param_1->m_78;
      if (sb0->m_4 == 0) {
      sub_main_002A1120((Unk_main_vtable_005DAC48 *)&sb0->m_0);
    } }
    *param_3 = 2;
    *param_4 = 0x60001;
    return;
  }
  *param_3 = 3;
  *param_4 = iVar1;
  return;
}

