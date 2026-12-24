//@flags: fpreg
//! DllKawaigari:0x000407B0 sub_DllKawaigari_000407B0
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_000407B0_Arg1.h"
#include "Unk_DllKawaigari_Root.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllKawaigari_000407B0(s32 unused0, Unk_sub_DllKawaigari_000407B0_Arg1 *param_2) {
  Unk_KawaigariMain* v_105 = data_DllKawaigari_0010CD64.m_10;
  ((v_105)->m_5c).m_s[0x1f].m_0 = param_2->m_4;
  return 1;
}

