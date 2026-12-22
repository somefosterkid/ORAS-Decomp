//! DllField:0x000D3674 sub_DllField_000D3674
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/FieldAnimStep.h"



//! DllField:0x000D3674 sub_DllField_000D3674
extern "C" u32 sub_DllField_000D3674(FieldAnimStep *param_1) {
  int iVar1;
  
  switch ((param_1->m_12A)) {
  case 0:
      {
    sub_DllField_00074630(param_1,0,6,1);
    param_1->m_12C = 1;
    (param_1->m_12A) = (param_1->m_12A) + 1;
      }
      break;
  case 1:
      {
    if ((iVar1 = sub_DllField_00001260(param_1->m_98,6), iVar1 != 0)) {
    int k = 6;
    iVar1 = sub_DllField_000016F0(param_1->m_98,k);
    if (iVar1 != 0) {
      sub_DllField_00003990(param_1->m_98,k);
    }
    param_1->m_12A = 0;
    param_1->m_12C = 0;
    return 0;
  }
      }
      break;
  }
  return 1;
}

