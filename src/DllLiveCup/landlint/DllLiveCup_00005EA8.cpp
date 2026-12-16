//! DllLiveCup:0x00005EA8 sub_DllLiveCup_00005EA8
#include "types.h"
#include "DllLiveCup/sub_DllLiveCup_00000668.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00005EA8_iVar2.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00005EA8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllLiveCup_00000580(u32 a0, s32 a1);

extern "C" void sub_DllLiveCup_00005EA8(Unk_sub_DllLiveCup_00005EA8_Arg0 *param_1) {
  u32 uVar1;
  Unk_sub_DllLiveCup_00005EA8_iVar2 *iVar2;
  
  uVar1 = sub_DllLiveCup_00000668(param_1->m_70,param_1->m_1c,0, 0)
  ;
  if (uVar1 == 0) {
    param_1->m_34 = 8;
  }
  else {
    if ((uVar1 & 0x1000) != 0) {
      param_1->m_60 = 1;
    }
    if ((uVar1 & 0x200) != 0) {
      param_1->m_61 = 1;
    }
    if ((uVar1 & 1) != 0) {
      param_1->m_62 = 1;
    }
    if ((uVar1 & 2) != 0) {
      param_1->m_63 = 1;
    }
    if ((uVar1 & 0x400) != 0) {
      param_1->m_64 = 1;
    }
    if ((uVar1 & 0x40) != 0) {
      param_1->m_65 = 1;
    }
    if ((uVar1 & 0x810) != 0) {
      param_1->m_66 = 1;
    }
    if ((uVar1 & 0x20) != 0) {
      param_1->m_67 = 1;
    }
    if ((uVar1 & 8) != 0) {
      param_1->m_68 = 1;
    }
    if ((uVar1 & 0x80) != 0) {
      param_1->m_69 = 1;
    }
    if ((uVar1 & 0x100) != 0) {
      param_1->m_6a = 1;
    }
    if ((uVar1 & 4) != 0) {
      param_1->m_6b = 1;
    }
    iVar2 = param_1->m_10;
    iVar2->m_b8 = 0;
    sub_DllLiveCup_00000580(iVar2->m_b4,0);
    param_1->m_34 = 6;
    param_1->m_6c = 0;
  }
  return;
}

