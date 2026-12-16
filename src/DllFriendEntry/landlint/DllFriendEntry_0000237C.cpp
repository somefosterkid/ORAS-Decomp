//! DllFriendEntry:0x0000237C sub_DllFriendEntry_0000237C
#include "types.h"
#include "proto/sub_DllFriendEntry_00000240.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_0000237C_Arg0_24.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_0000237C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllFriendEntry_0000237C(Unk_sub_DllFriendEntry_0000237C_Arg0 *param_1, s32 af_p1, s32 af_p2) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_DllFriendEntry_00000240(param_1, af_p1, af_p2);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1->m_24 != 0) {
      (**(code **)((param_1->m_24->m_0 + 32)))(param_1->m_24);
    }
    uVar2 = 1;
  }
  return uVar2;
}

