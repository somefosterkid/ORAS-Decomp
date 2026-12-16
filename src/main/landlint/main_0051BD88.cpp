//! 0x0051BD88 sub_main_0051BD88
#include "types.h"
#include "main/sub_main_001CE188.h"
#include "main/sub_main_0051BFF0.h"
#include "main/Unk_sub_main_0051BD88_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" int sub_main_0051BD88(Unk_sub_main_0051BD88_Arg0 *param_1) {
  int iVar1;
  u32 *puVar2;
  
  puVar2 = param_1->m_30;
  if (puVar2 == (u32 *)0x0) {
    iVar1 = 0x271c;
  }
  else {
    s32 afret0 = sub_main_001CE188((u8 *)*puVar2);
    iVar1 = sub_main_0051BFF0(afret0);
    if (iVar1 == 0) {
      puVar2[1] = 1;
    }
  }
  return iVar1;
}

