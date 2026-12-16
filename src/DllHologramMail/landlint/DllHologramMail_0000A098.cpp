//! DllHologramMail:0x0000A098 sub_DllHologramMail_0000A098
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000850.h"
#include "proto/sub_DllHologramMail_00000C10.h"
#include "proto/sub_DllHologramMail_00000C18.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A098_iVar4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A098_Arg0_14.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A098_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllHologramMail_0000A098(Unk_sub_DllHologramMail_0000A098_Arg0 *param_1) {
  u8 cVar1;
  int iVar2;
  u8 uVar3;
  Unk_sub_DllHologramMail_0000A098_iVar4 *iVar4;
  
  cVar1 = param_1->m_1c;
  if (cVar1 == '\a') {
  iVar4 = param_1->m_14->m_88;
  if ((iVar4->m_bc != 0) && (iVar2 = sub_DllHologramMail_00000C10(), iVar2 == 0)) {
    sub_DllHologramMail_00000850(iVar4->m_bc,1);
    sub_DllHologramMail_00000C18(iVar4->m_bc);
    return;
  }
  return;
} else {
    switch (cVar1) {
    case '\b':
        {
      uVar3 = 9;
        }
        break;
    case '\n':
        {
      uVar3 = 0xb;
        }
        break;
    case '\r':
        {
        param_1->m_1c = 0xc;
        return;
        }
        break;
    default:
        {
          return;
        }
        break;
    }
    param_1->m_1c = uVar3;
    return;
  }
}

