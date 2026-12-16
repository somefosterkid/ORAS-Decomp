//@flags: O2
//! DllGts:0x0000C08C sub_DllGts_0000C08C
#include "types.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0_20.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0_24.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0_28.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0_2C.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0_30.h"
#include "DllGts/Unk_sub_DllGts_0000C08C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllGts_0000C08C(Unk_sub_DllGts_0000C08C_Arg0 *param_1) {
  if (param_1->m_14 != '\0') {
    param_1->m_4 = 0;
    param_1->m_8 = 0;
    param_1->m_c = 0;
    param_1->m_10 = 0;
    if (param_1->m_20 != 0) {
      (**(code **)((param_1->m_20->m_0 + 4)))(param_1->m_20);
      param_1->m_20 = 0;
    }
    if (param_1->m_24 != 0) {
      (**(code **)((param_1->m_24->m_0 + 4)))(param_1->m_24);
      param_1->m_24 = 0;
    }
    if (param_1->m_28 != 0) {
      (**(code **)((param_1->m_28->m_0 + 4)))(param_1->m_28);
      param_1->m_28 = 0;
    }
    if (param_1->m_2c != 0) {
      (**(code **)((param_1->m_2c->m_0 + 4)))(param_1->m_2c);
      param_1->m_2c = 0;
    }
    if (param_1->m_30 != 0) {
      (**(code **)((param_1->m_30->m_0 + 4)))(param_1->m_30);
      param_1->m_30 = 0;
    }
    param_1->m_14 = 0;
  }
  return;
}

