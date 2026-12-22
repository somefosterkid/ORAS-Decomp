//! DllSequence:0x00010204 sub_DllSequence_00010204
#include "types.h"
#include "proto/sub_DllSequence_00000968.h"
#include "proto/sub_DllSequence_00000970.h"
#include "DllSequence/sub_DllSequence_00000A18.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C_10.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C_C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" float sub_DllSequence_00000978(u32);

extern "C" void sub_DllSequence_00010204(Unk_DllSequence_vtable_00018F6C *param_1) {
  u32 uVar1;
  float fVar2;
  float fVar2_c;
  
  uVar1 = param_1->m_10[param_1->m_18].m_c;
  sub_DllSequence_00000A18
            (uVar1,param_1->m_2c,param_1->m_a4,
             param_1->m_a8,param_1->m_ac,0,1);
  sub_DllSequence_00000968(uVar1);
  sub_DllSequence_00000970(uVar1,param_1->m_30 != 0);
  if ((param_1->m_c->m_80 != 0) &&
     (param_1->m_1c == param_1->m_20)) {
    fVar2 = (float)sub_DllSequence_00000978(uVar1);
    fVar2_c = fVar2;
    param_1->m_20 = (int)fVar2_c + param_1->m_1c;
  }
  return;
}

