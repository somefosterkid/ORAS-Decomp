//! 0x0035BF90 sub_main_0035BF90
#include "types.h"
#include "main/sub_main_003471A0.h"
#include "main/sub_main_00358E8C.h"
#include "main/sub_main_0035A444.h"
#include "main/Unk_sub_main_0035BF90_Arg1.h"
#include "main/Unk_sub_main_0035BF90_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_main_0035BF90(Unk_sub_main_0035BF90_Arg0 *param_1, Unk_sub_main_0035BF90_Arg1 *param_2) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = param_2->m_18;
  param_1->m_18 = uVar1;
  param_1->m_1c = param_2->m_1c;
  param_1->m_68 = param_2->m_68;
  if (param_1->m_50 != 0) {
    iVar2 = sub_main_0035A444(param_1,uVar1);
    sub_main_003471A0(param_1->m_50,param_1->m_4,
                      *(u32 *)(param_1->m_8 + iVar2 * 0x1c));
  }
  sub_main_00358E8C(param_1);
  return;
}

