//! DllRandomTrade:0x000010AC sub_DllRandomTrade_000010AC
#include "types.h"
#include "DllRandomTrade/sub_DllRandomTrade_00000270.h"
#include "DllRandomTrade/sub_DllRandomTrade_000002A8.h"
#include "DllRandomTrade/sub_DllRandomTrade_000002B0.h"
#include "DllRandomTrade/Unk_sub_DllRandomTrade_000010AC_Arg0_78.h"
#include "DllRandomTrade/Unk_sub_DllRandomTrade_000010AC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllRandomTrade_000010AC(Unk_sub_DllRandomTrade_000010AC_Arg0 *param_1) {
  u32 uVar1;
  u32 uVar2;
  
  if (param_1->m_5c != 0) {
    uVar1 = sub_DllRandomTrade_000002A8();
    uVar2 = sub_DllRandomTrade_000002B0(uVar1);
    sub_DllRandomTrade_00000270(param_1->m_5c,uVar2,0);
    uVar1 = sub_DllRandomTrade_000002B0(uVar1);
    sub_DllRandomTrade_00000270(param_1->m_5c,uVar1,1);
  }
  if ((param_1->m_78 != 0) && (param_1->m_a1 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00001120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1->m_78->m_0 + 36)))(param_1->m_78);
    return;
  }
  return;
}

