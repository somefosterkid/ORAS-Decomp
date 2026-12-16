//! DllField:0x000AC400 sub_DllField_000AC400
#include "types.h"
#include "DllField/sub_DllField_000004F0.h"
#include "DllField/sub_DllField_00004EE0.h"
#include "DllField/Unk_sub_DllField_000AC400_Arg0_10_8.h"
#include "DllField/Unk_sub_DllField_000AC400_Arg0_10.h"
#include "DllField/Unk_sub_DllField_000AC400_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllField_000AC400(Unk_sub_DllField_000AC400_Arg0 *param_1) {
  u32 uVar1;
  u32 uVar1_c;
  int iVar2;
  
  if (param_1->m_28 != 0) {
    uVar1 = sub_DllField_000004F0(param_1->m_10->m_8->m_14);
    uVar1_c = uVar1;
    iVar2 = sub_DllField_00004EE0(param_1->m_28,uVar1_c);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

