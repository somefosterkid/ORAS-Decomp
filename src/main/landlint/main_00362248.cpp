//@flags: fpregO2
//! 0x00362248 sub_main_00362248
#include "types.h"
#include "main/Unk_sub_main_00362248_Arg0.h"
#include "main/Unk_sub_main_00362248_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00371EB4(int param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5,u32 param_6);
extern "C" void sub_main_00362248(Unk_sub_main_00362248_Arg0 *param_1, int param_2, Unk_sub_main_00362248_Arg2 *param_3, u32 param_4) {
  Unk_sub_main_00362248_Arg2 *iVar1;
  u32 uVar2;
  u32 uVar3;
  
  uVar2 = 0;
  uVar3 = *(u32 *)(param_1->m_1c + param_2 * 8);
  while (uVar2 < param_4) {
      iVar1 = &param_3[uVar2];
      sub_main_00371EB4(uVar3,param_3[uVar2].m_0,iVar1->m_8,
                        iVar1->m_4,iVar1->m_c,
                        iVar1->m_10);
      uVar2 = uVar2 + 1;
  }
  return;
}

