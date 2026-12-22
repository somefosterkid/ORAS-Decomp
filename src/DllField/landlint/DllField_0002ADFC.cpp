//! DllField:0x0002ADFC sub_DllField_0002ADFC
#include "types.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/sub_DllField_00001870.h"
#include "DllField/sub_DllField_00001890.h"
#include "DllField/Unk_DllField_vtable_001076FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_DllField_0002ADFC(Unk_DllField_vtable_001076FC *param_1) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  switch ((param_1->m_31)) {
  case '\0':
      {
    iVar1 = sub_DllField_00000DF0(param_1->m_20);
    if (iVar1 != 0) {
      sub_DllField_00001890(param_1->m_20);
      (param_1->m_31) = (param_1->m_31) + '\x01';
    }
      }
      break;
  case '\x01':
      {
    sub_DllField_00001870(0xa00a9,0,0xffffffff);
    uVar2 = 1;
    (param_1->m_31) = (param_1->m_31) + '\x01';
      }
      break;
  }
  return uVar2;
}

