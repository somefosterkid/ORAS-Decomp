//! DllPssMainMenu:0x000014C4 sub_DllPssMainMenu_000014C4
#include "types.h"
#include "proto/sub_DllPssMainMenu_000002E8.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_batch4607.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002F0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
extern "C" u32 sub_DllPssMainMenu_000014C4(Unk_DllPssMainMenu_Head229C *param_1,Unk_InputPad *param_2)

{
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x20,0);
  if ((iVar1 == 0) && (iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x40,0), iVar1 == 0)) {
    iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x100,0);
    if (iVar1 != 0) {
      sub_DllPssMainMenu_000002F0(param_1->m_10,0x7e);
      return 0;
    }
    iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x200,0);
    if (iVar1 != 0) {
      sub_DllPssMainMenu_000002F0(param_1->m_10,0x7c);
      return 0;
    }
    uVar2 = 1;
  }
  else {
    sub_DllPssMainMenu_000002F0(param_1->m_10,4);
    uVar2 = 0;
  }
  return uVar2;
}

