//@flags: O2
//! DllContest:0x0000BC54 sub_DllContest_0000BC54
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllContest/sub_DllContest_000004B0.h"
extern "C" void sub_DllContest_0000BC54(Unk_DllContestVtable_000150D0 *param_1)
{
  u32 uVar1;
  
  param_1->m_25a = 1;
  sub_DllContest_000004B0(param_1->m_20,8,0);
  uVar1 = 0;
  do {
    sub_DllContest_000004B0(param_1->m_20,uVar1 + 0xd,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 0;
  do {
    sub_DllContest_000004B0(param_1->m_20,uVar1 + 0x11,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  return;
}

