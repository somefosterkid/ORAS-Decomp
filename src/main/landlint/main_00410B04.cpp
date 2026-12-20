//! 0x00410B04 sub_main_00410B04
#include "types.h"
#include "main/sub_main_001F7CFC.h"
#include "main/Unk_sub_main_00410B04_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u8 sub_main_001F43F0(void);

extern u32 data_0062AC64[];
extern "C" int sub_main_00410B04(Unk_sub_main_00410B04_Arg0 *param_1) {
  u8 uVar1;
  int iVar2;
  u32 uVar3;
  
  if (param_1->m_8 == '\0') {
    uVar3 = sub_main_001F7CFC(*data_0062AC64);
    bool fail = (uVar3 >> 0x1f) != 0;
    uVar3 = !fail;
    param_1->m_8 = (char)uVar3;
    if (uVar3 == 0) {
      uVar1 = sub_main_001F43F0();
    }
    else {
      uVar1 = 0;
    }
    param_1->m_9 = uVar1;
    iVar2 = (int)param_1->m_8;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

