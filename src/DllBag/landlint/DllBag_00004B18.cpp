//! DllBag:0x00004B18 sub_DllBag_00004B18
#include "types.h"
#include "DllBag/Unk_DllBag_flow_00004B18_A0.h"
#include "DllBag/Unk_DllBag_Cursor.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_0000B688(int, int, int, int, int);
//! DllBag:0x00004B18 sub_DllBag_00004B18
extern "C" u32 sub_DllBag_00004B18(Unk_DllBag_flow_00004B18_A0 *param_1,u32 param_2)
{
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = *(u32 *)param_1->m_58;
  Unk_DllBag_CursorMain** p_850 = &param_1->m_8.m_0;
  switch((*p_850)->m_0) {
  case 0:
  case 5:
    uVar2 = sub_DllBag_0000B688(uVar1,1,1,1,1);
    return uVar2;
  case 1:
  case 2:
  case 6:
    uVar2 = sub_DllBag_0000B688(uVar1,1,0,1,1);
    return uVar2;
  case 3:
  case 4:
  case 7:
    uVar2 = sub_DllBag_0000B688(uVar1,1,1,0,1);
    return uVar2;
  default:
    sub_DllBag_0000B688(uVar1,1,1,1,1);
    uVar2 = sub_DllBag_00000218(0,0,0);
    return uVar2;
  }
}

