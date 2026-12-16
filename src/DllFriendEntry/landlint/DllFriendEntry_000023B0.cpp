//! DllFriendEntry:0x000023B0 sub_DllFriendEntry_000023B0
#include "types.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000023B0_iVar1_8.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000023B0_iVar1_C.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000023B0_iVar1.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000023B0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllFriendEntry_000023B0(Unk_sub_DllFriendEntry_000023B0_Arg0 *param_1) {
  Unk_sub_DllFriendEntry_000023B0_iVar1 *iVar1;
  
  iVar1 = param_1->m_24;
  if (2 <= iVar1->m_2c) {
    if (iVar1->m_8 != 0) {
      (**(code **)((iVar1->m_8->m_0 + 36)))(iVar1->m_8);
    }
    if (iVar1->m_c != 0) {
                    /* WARNING: Could not recover jumptable at 0x000023f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((iVar1->m_c->m_0 + 36)))(iVar1->m_c);
      return;
    }
  }
  return;
}

