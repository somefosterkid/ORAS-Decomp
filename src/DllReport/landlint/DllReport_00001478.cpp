//! DllReport:0x00001478 sub_DllReport_00001478
#include "types.h"
#include "DllReport/sub_DllReport_00000320.h"
#include "DllReport/sub_DllReport_00001D2C.h"
#include "DllReport/Unk_sub_DllReport_00001478_Arg0_48.h"
#include "DllReport/Unk_sub_DllReport_00001478_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllReport_00000328(s32 a0);

extern "C" u32 sub_DllReport_00001478(Unk_sub_DllReport_00001478_Arg0 *param_1) {
  int iVar1;
  u32 uVar2;
  
  if (param_1->m_48->m_c == 0) {
    sub_DllReport_00000320(0, 0, 0);
  }
  iVar1 = sub_DllReport_00000328(param_1->m_48->m_c);
  if (iVar1 != 0) {
    uVar2 = sub_DllReport_00001D2C(param_1);
    return uVar2;
  }
  return 4;
}

