//! DllTradelist:0x0000601C sub_DllTradelist_0000601C
#include "types.h"
#include "DllTradelist/sub_DllTradelist_000006C0.h"
#include "DllTradelist/Unk_sub_DllTradelist_0000601C_Arg0_B50.h"
#include "DllTradelist/Unk_sub_DllTradelist_0000601C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllTradelist_0000601C(Unk_sub_DllTradelist_0000601C_Arg0 *param_1) {
  if (param_1->m_b50 != 0) {
    sub_DllTradelist_000006C0(param_1->m_b50);
    if (param_1->m_b50 != 0) {
      (**(code **)((param_1->m_b50->m_0 + 4)))(param_1->m_b50);
    }
    param_1->m_b50 = 0;
  }
  return;
}

