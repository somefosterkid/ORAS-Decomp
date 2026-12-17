//! 0x0051C374 sub_main_0051C374
#include "types.h"
#include "main/Unk_sub_main_0051C374_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_001CF6A4(u32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5,u32 param_6,u32 param_7);
extern "C" u32 sub_main_0051C374(Unk_sub_main_0051C374_Arg0 *param_1, u32 param_2, u32 param_3, u32 *param_4) {
  int iVar1;
  u32 uVar2;
  
  if (!(param_4 != 0)) {
      return 0x2721;
  }
    iVar1 = sub_main_001CF6A4(param_1->m_24,param_2,param_3,0x100,param_4[1],
                              *param_4,0x12);
    if (iVar1 != 0) {
      uVar2 = 0x2715;
    } else {
      uVar2 = 0;
    }
    return uVar2;
  return 0x2721;
}

