//@flags: fpreg
//! DllField:0x000D2450 sub_DllField_000D2450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/FieldAnimStep.h"




extern "C" u32 sub_DllField_000D2450(FieldAnimStep *param_1) {
  u8 cVar1;
  int iVar2;
  
  switch ((param_1->m_12A)) {
  case 0:
      {
    param_1->m_141 = 0;
    sub_DllField_000699C4(param_1,0);
    sub_DllField_00074630(param_1,0,7,1);
    param_1->m_13e = 0;
    param_1->m_13f = 1;
    param_1->m_12C = 1;
    (param_1->m_12A) = (param_1->m_12A) + 1;
      }
      break;
  case 1:
      {
    if ((iVar2 = sub_DllField_00001260(param_1->m_98,7), iVar2 != 0)) {
    cVar1 = param_1->m_13e + '\x01';
    param_1->m_13e = cVar1;
    if (cVar1 == '\n') {
      const int &k7 = 7;
      iVar2 = sub_DllField_000016F0(param_1->m_98,7);
      if (iVar2 != 0) {
        sub_DllField_00003990(param_1->m_98,k7);
      }
      param_1->m_13e = 0;
      param_1->m_13f = 0;
      param_1->m_12A = 0;
      param_1->m_12C = 0;
    }
    else {
      param_1->m_12C = 0;
      param_1->m_12A = 0;
    }
    return 0;
  }
      }
      break;
  }
  return 1;
}

