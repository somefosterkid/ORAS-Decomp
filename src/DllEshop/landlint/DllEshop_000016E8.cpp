//! DllEshop:0x000016E8 sub_DllEshop_000016E8
#include "types.h"
#include "DllEshop/sub_DllEshop_000001C0.h"
#include "DllEshop/Unk_DllEshop_this_000001C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllEshop_000015B0(Unk_DllEshop_this_000001C0 *param_1,u32 param_2,int param_3,int param_4,u32 param_5);
extern "C" void sub_DllEshop_000016E8(Unk_DllEshop_this_000001C0 *param_1, u32 param_2)
{
  u32 uVar1;
  int iVar2;
  
  if (param_1->m_88 == 0) {
    iVar2 = 1;
    uVar1 = 0;
    switch(param_2) {
    case 0:
      iVar2 = 0;
      uVar1 = 4;
      break;
    case 1:
    case 3:
    case 4:
    case 5:
    case 10:
      iVar2 = 0;
    }
    sub_DllEshop_000015B0(param_1,uVar1,1,iVar2,0);
    param_1->m_98 = (u8)param_2;
    param_1->m_8D = 1;
    param_1->m_8C = 1;
    sub_DllEshop_000001C0(param_1,0);
    return;
  }
  return;
}

