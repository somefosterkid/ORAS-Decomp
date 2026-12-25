//! 0x0051E48C sub_main_0051E48C
// fuzzy twin of 0x0051E674 sub_main_0051E674 (tools/g6/fuzzytwin.py, similarity 0.766)
#include "types.h"
extern "C" int sub_main_001CF3AC(s32 a0, s32 a1, void *a2);
#include "main/Unk_sub_main_0051E674_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_0051E48C(Unk_sub_main_0051E674_Arg0 *param_1, int param_2, int *param_3) {
  int iVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar3 = param_1->m_30;
  iVar1 = 0;
  if (puVar3 == (u32 *)0x0) {
    iVar1 = 0x271c;
  }
  else if (param_2 == 0x65) {
    if (!(*param_3 == 0)) {
      uVar2 = puVar3[2] | 1;
    } else {
      uVar2 = puVar3[2] & 0xfffffffe;
    }
    puVar3[2] = uVar2;
  }
  else {
    iVar1 = sub_main_001CF3AC(puVar3[1], param_2, param_3);
    if (iVar1 == 0x271b) {
      iVar1 = sub_main_001CF3AC(*puVar3,param_2,param_3);
      return iVar1;
    }
  }
  return iVar1;
}