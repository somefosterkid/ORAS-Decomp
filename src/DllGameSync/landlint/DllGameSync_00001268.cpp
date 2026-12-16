//! DllGameSync:0x00001268 sub_DllGameSync_00001268
#include "types.h"
#include "DllGameSync/sub_DllGameSync_00000190.h"
#include "DllGameSync/sub_DllGameSync_000001C0.h"
#include "DllGameSync/Unk_sub_DllGameSync_00001268_iVar2.h"
#include "DllGameSync/Unk_sub_DllGameSync_00001268_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" int sub_DllGameSync_000001C8(s32 a0, s32 a1);
extern "C" u32 sub_DllGameSync_00001268(Unk_sub_DllGameSync_00001268_Arg0 *param_1) {
  int iVar1;
  Unk_sub_DllGameSync_00001268_iVar2 *iVar2;
  
  param_1->m_c4 = 0xd;
  param_1->m_c8 = param_1->m_e0;
  iVar2 = param_1->m_40;
  if ((iVar2->m_80 != 0) && (iVar1 = sub_DllGameSync_000001C0(iVar2->m_80), iVar1 == 0)) {
    sub_DllGameSync_000001C8(iVar2->m_80,0);
  }
  sub_DllGameSync_00000190(0x60023,0,0xffffffff, 0);
  return 0x15;
}

