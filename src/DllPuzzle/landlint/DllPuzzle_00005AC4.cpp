//! DllPuzzle:0x00005AC4 sub_DllPuzzle_00005AC4
#include "types.h"
#include "DllPuzzle/sub_DllPuzzle_00000380.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003D0.h"
#include "DllPuzzle/sub_DllPuzzle_00000678.h"
#include "DllPuzzle/sub_DllPuzzle_00002AB0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00005AC4_Arg0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllPuzzle_00001E58(void *a0);
extern "C" void sub_DllPuzzle_00002238(void *a0);

extern "C" void sub_DllPuzzle_00002BBC(void *a0);
extern "C" void sub_DllPuzzle_00002D5C(void *a0);
extern "C" void sub_DllPuzzle_00005AC4(Unk_sub_DllPuzzle_00005AC4_Arg0 *param_1, u32 param_2, Unk_main_vtable_005DE89C *param_3, Unk_main_vtable_005DE89C *param_4) {
  int iVar1;
  
  switch((u32)param_1->m_48) {
  case 0:
    sub_DllPuzzle_00001E58(param_1);
    break;
  case 1:
    sub_DllPuzzle_00002D5C(param_1);
    break;
  case 2:
    sub_DllPuzzle_00002238(param_1);
    break;
  case 3:
    sub_DllPuzzle_00002BBC(param_1);
    break;
  case 4:
    sub_DllPuzzle_00002AB0(param_1,(u32)param_1->m_48,param_3,param_4);
  }
  iVar1 = sub_DllPuzzle_000003D0(&param_1->m_4,param_1->m_3c,1);
  if (iVar1 != 0) {
    sub_DllPuzzle_000003B8(&param_1->m_4,param_1->m_3c,1);
    sub_DllPuzzle_00000380(&param_1->m_4,param_1->m_3c,0x80);
  }
  iVar1 = sub_DllPuzzle_000003D0(&param_1->m_4,param_1->m_3c,0);
  if (iVar1 != 0) {
    sub_DllPuzzle_000003B8(&param_1->m_4,param_1->m_3c,0);
    sub_DllPuzzle_00000380(&param_1->m_4,param_1->m_3c,0x79);
  }
  sub_DllPuzzle_00000678(param_1->m_3c);
  return;
}

