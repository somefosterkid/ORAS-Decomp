//! DllWazaOmoidashi:0x00002284 sub_DllWazaOmoidashi_00002284
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000360.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000368.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000370.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000378.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000380.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00002284_Arg0_8C.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00002284_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" u32 sub_DllWazaOmoidashi_00002284(Unk_sub_DllWazaOmoidashi_00002284_Arg0 *param_1, int param_2) {
  int iVar1;
  
  switch (param_2) {
  case 3:
      {
    sub_DllWazaOmoidashi_00000360(0x60026,0,0xffffffff, 0);
    if (param_1->m_8c != 0) {
      (**(code **)((param_1->m_8c->m_0 + 8)))(param_1->m_8c);
    }
      }
      break;
  case 4:
      {
    sub_DllWazaOmoidashi_00000368(0x50001);
      }
      break;
  case 5:
      {
    iVar1 = sub_DllWazaOmoidashi_00000370(0x60026,0xffffffff);
    if (iVar1 == 0) {
      return 1;
    }
      }
      break;
  case 6:
      {
    iVar1 = sub_DllWazaOmoidashi_00000378(0x50001, param_2);
    if (iVar1 == 0) {
      return 1;
    }
    sub_DllWazaOmoidashi_00000380(iVar1);
      }
      break;
  }
  return 0;
}

