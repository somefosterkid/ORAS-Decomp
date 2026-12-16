//@flags: O2
//! DllLiveCup:0x000076B4 sub_DllLiveCup_000076B4
#include "types.h"
#include "DllLiveCup/sub_DllLiveCup_00000340.h"
#include "DllLiveCup/sub_DllLiveCup_00000580.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_000076B4_iVar1_90.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_000076B4_iVar1.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_000076B4_Arg0_54.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_000076B4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);


extern "C" u32 sub_DllLiveCup_000076B4(Unk_sub_DllLiveCup_000076B4_Arg0 *param_1, s32 af_p1, s32 af_p2) {
  Unk_sub_DllLiveCup_000076B4_iVar1 *iVar1;
  
  iVar1 = param_1->m_10;
  iVar1->m_b8 = 0;
  sub_DllLiveCup_00000580(iVar1->m_b4,0, af_p2);
  param_1->m_54->m_88 = 0;
  iVar1 = param_1->m_10;
  iVar1->m_90->m_84 = 0;
  if (iVar1->m_b0 != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  iVar1->m_b0 = 0;
  sub_DllLiveCup_00000340(iVar1->m_90);
  iVar1 = param_1->m_10;
  if (iVar1->m_b1 != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  iVar1->m_b1 = 0;
  sub_DllLiveCup_00000340(iVar1->m_9c);
  return 1;
}

