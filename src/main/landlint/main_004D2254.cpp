//! 0x004D2254 sub_main_004D2254
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/Unk_sub_main_004D2254_iVar2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u8 sub_main_004D2254(void * param_1) {
  u8 uVar1;
  Unk_sub_main_004D2254_iVar2 *iVar2;
  
  sub_main_00168E3C(param_1);
  iVar2 = (Unk_sub_main_004D2254_iVar2 *)sub_main_0016BCFC(param_1,0);
  uVar1 = iVar2->m_1a;
  sub_main_00168DCC(param_1);
  return uVar1;
}

