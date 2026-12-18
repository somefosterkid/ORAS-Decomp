//! DllGts:0x000122BC sub_DllGts_000122BC
#include "types.h"
#include "proto/sub_DllGts_0000CF10.h"
#include "proto/sub_DllGts_0000D130.h"
#include "DllGts/Unk_sub_DllGts_000122BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllGts_000122BC(Unk_sub_DllGts_000122BC_Arg0 *param_1) {
  char cVar1;
  u32 uVar2;
  bool bVar3;
  
  cVar1 = param_1->m_41;
  bVar3 = cVar1 == '\0';
  if (bVar3) {
    cVar1 = param_1->m_4;
  }
  if (bVar3 && cVar1 == '\0') {
    uVar2 = 0x1a;
  }
  else {
    sub_DllGts_0000D130(param_1->m_24,0x81,0, 0);
    sub_DllGts_0000CF10(param_1->m_24,0);
    { u8 *at_0 = (u8 *)&param_1->m_41; *at_0 = 0; }
    uVar2 = 3;
  }
  return uVar2;
}

