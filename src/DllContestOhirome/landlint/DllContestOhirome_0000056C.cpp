//! DllContestOhirome:0x0000056C sub_DllContestOhirome_0000056C
#include "types.h"
#include "DllContestOhirome/sub_DllContestOhirome_000001A0.h"
#include "DllContestOhirome/Unk_sub_DllContestOhirome_0000056C_Arg0_C.h"
#include "DllContestOhirome/Unk_sub_DllContestOhirome_0000056C_Arg0_1C.h"
#include "DllContestOhirome/Unk_sub_DllContestOhirome_0000056C_Arg0_30.h"
#include "DllContestOhirome/Unk_sub_DllContestOhirome_0000056C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllContestOhirome_000001A8(void *a0);
extern "C" bool sub_DllContestOhirome_0000056C(Unk_sub_DllContestOhirome_0000056C_Arg0 *param_1) {
  int iVar1;
  
  if (param_1->m_10 == 0) {
    if (param_1->m_30 != 0) {
      (**(code **)((param_1->m_30->m_0 + 16)))(param_1->m_30);
    }
    if (param_1->m_c != 0) {
      (**(code **)((param_1->m_c->m_0 + 16)))(param_1->m_c);
    }
    if ((param_1->m_1c != 0) && (param_1->m_21 == '\0')) {
      iVar1 = sub_DllContestOhirome_000001A0(param_1->m_1c);
      if (iVar1 != 0) {
        (**(code **)((param_1->m_1c->m_0 + 404)))(param_1->m_1c);
      }
      sub_DllContestOhirome_000001A8(param_1->m_1c);
      (**(code **)((param_1->m_1c->m_0 + 52)))(param_1->m_1c);
    }
    if (!(param_1->m_20 == '\0')) return 0; return 1;
  }
  if (param_1->m_c != 0) {
    (**(code **)((param_1->m_c->m_0 + 12)))(param_1->m_c);
    if (param_1->m_c != 0) {
      (**(code **)((param_1->m_c->m_0 + 4)))(param_1->m_c);
      param_1->m_c = 0;
    }
  }
  param_1->m_c = param_1->m_10;
  (**(code **)((param_1->m_10->m_0 + 8)))(param_1->m_10);
  param_1->m_10 = 0;
  return true;
}

