//! DllKawaigari:0x0003FE9C sub_DllKawaigari_0003FE9C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "Unk_KawaigariEnv_28.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_005F63E6[];
#include "Unk_DllKawaigari_Root.h"
extern "C" u32 sub_DllKawaigari_0003FE9C(void) {
  Unk_KawaigariEnv_28 *iVar1;
  
  iVar1 = data_DllKawaigari_0010CD64.m_48->m_28;
  if (iVar1 != 0) {
    iVar1->m_24 = 1;
  }
  *data_005F63E6 = 1;
  return 1;
}

