//! DllGts:0x0000CEA0 sub_DllGts_0000CEA0
#include "types.h"
#include "DllGts/sub_DllGts_00000A94.h"
#include "DllGts/Unk_sub_DllGts_0000CEA0_iVar2.h"
#include "DllGts/Unk_sub_DllGts_0000CEA0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);

extern u8 data_0001DA88[];
extern "C" u32 sub_DllGts_0000CEA0(Unk_sub_DllGts_0000CEA0_Arg0 *param_1) {
  u32 uVar1;
  Unk_sub_DllGts_0000CEA0_iVar2 *iVar2;
  
  iVar2 = param_1->m_d0;
  if (iVar2->m_4 == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  uVar1 = sub_DllGts_00000A94(iVar2->m_4);
  if (iVar2->m_10 != 1) {
    if ((iVar2->m_10 == 2) && (iVar2->m_1c <= uVar1)) {
      uVar1 = 0x3E9U;
    }
    return uVar1;
  }
  if (*(u32 *)(data_0001DA88 + (u32)iVar2->m_1e * 4) <= uVar1) {
    uVar1 = 1000;
  }
  return uVar1;
}

