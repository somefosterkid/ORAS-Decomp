//! DllFriendEntry:0x000019B4 sub_DllFriendEntry_000019B4
#include "types.h"
#include "DllFriendEntry/sub_DllFriendEntry_000002B8.h"
#include "DllFriendEntry/sub_DllFriendEntry_000002C8.h"
#include "DllFriendEntry/sub_DllFriendEntry_000002F8.h"
#include "DllFriendEntry/sub_DllFriendEntry_00000368.h"
#include "DllFriendEntry/sub_DllFriendEntry_00000370.h"
#include "DllFriendEntry/sub_DllFriendEntry_00000378.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000019B4_Arg0_74.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_000019B4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllFriendEntry_000019B4(Unk_sub_DllFriendEntry_000019B4_Arg0 *param_1, u32 param_2, int param_3) {
  
  sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x43,1);
  if (param_3 != 0) {
    u8 auStack_20 [16];
    sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x49,1);
    sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x4b,1);
    sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x46, 0);
    sub_DllFriendEntry_000002C8(auStack_20,0x100,param_1->m_74->m_4);
    sub_DllFriendEntry_00000370(param_1->m_5c,auStack_20,param_2);
    sub_DllFriendEntry_00000378(param_1->m_5c,auStack_20);
    param_1->m_78 = 1;
    sub_DllFriendEntry_000002F8(auStack_20);
    return;
  }
  sub_DllFriendEntry_00000368(param_1,0,0x46,param_2);
  sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x49, 0);
  sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x4b, 0);
  sub_DllFriendEntry_000002B8(param_1->m_5c,0,0x46,1);
  return;
}

