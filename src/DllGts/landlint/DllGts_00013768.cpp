//! DllGts:0x00013768 sub_DllGts_00013768
#include "types.h"
#include "DllGts/sub_DllGts_000007E4.h"
#include "DllGts/sub_DllGts_000007EC.h"
#include "DllGts/sub_DllGts_000007F4.h"
#include "DllGts/sub_DllGts_00000814.h"
#include "DllGts/sub_DllGts_00000954.h"
#include "DllGts/Unk_sub_DllGts_00013768_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





//! DllGts:0x00013768 sub_DllGts_00013768
extern "C" void sub_DllGts_00013768(Unk_sub_DllGts_00013768_Arg0 *param_1) {
  u8 auStack_10 [8];
  
  sub_DllGts_000007E4(param_1);
  sub_DllGts_000007EC(param_1->m_98);
  sub_DllGts_000007F4(param_1->m_98,0,1, 1);
  sub_DllGts_00000954(param_1->m_c4);
  u8* a_97 = (u8 *)(param_1);
  sub_DllGts_00000814(auStack_10,a_97,1,0x4b);
  return;
}

