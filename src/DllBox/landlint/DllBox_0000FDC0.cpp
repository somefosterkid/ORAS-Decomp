//! DllBox:0x0000FDC0 sub_DllBox_0000FDC0
#include "types.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/sub_DllBox_000001E0.h"
#include "DllBox/Unk_sub_DllBox_0000FDC0_iVar2_4.h"
#include "DllBox/Unk_sub_DllBox_0000FDC0_iVar2.h"
#include "DllBox/Unk_sub_DllBox_0000FDC0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllBox_0000FDC0(Unk_sub_DllBox_0000FDC0_Arg0 *param_1, int param_2, int param_3, u32 param_4, int param_5) {
  int param_5_c = param_5;
  u32 uVar1;
  Unk_sub_DllBox_0000FDC0_iVar2 *iVar2;
  
  uVar1 = sub_DllBox_000001E0(param_1->m_50->m_4->m_1c);
  if (((param_5_c == 0) || (0x1E <= uVar1)) || (param_2 != 0xff && param_3 != 0xff)) {
    iVar2 = param_1->m_50;
  }
  else {
    iVar2 = param_1->m_50;
    uVar1 = 0;
  }
  iVar2->m_540 = uVar1;
  sub_DllBox_000001D0(0x60006,0,0xffffffff, 0);
  param_1->m_40 = param_4;
  return 0x47;
}

