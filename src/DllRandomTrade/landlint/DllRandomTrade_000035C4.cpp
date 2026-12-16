//! DllRandomTrade:0x000035C4 sub_DllRandomTrade_000035C4
#include "types.h"
#include "DllRandomTrade/sub_DllRandomTrade_00000470.h"
#include "DllRandomTrade/sub_DllRandomTrade_000007B0.h"
#include "DllRandomTrade/Unk_sub_DllRandomTrade_000035C4_Arg0_4.h"
#include "DllRandomTrade/Unk_sub_DllRandomTrade_000035C4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllRandomTrade_000035C4(Unk_sub_DllRandomTrade_000035C4_Arg0 *param_1, u32 param_2) {
  u32 uVar1;
  u32 uVar1_c;
  
  param_1->m_4->m_128 = 1;
  uVar1 = sub_DllRandomTrade_00000470();
  uVar1_c = uVar1;
  sub_DllRandomTrade_000007B0(uVar1_c,param_2);
  return;
}

