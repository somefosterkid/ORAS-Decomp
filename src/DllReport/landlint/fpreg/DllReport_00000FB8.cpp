//@flags: fpreg
//! DllReport:0x00000FB8 sub_DllReport_00000FB8
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "DllReport/sub_DllReport_00000188.h"
#include "DllReport/sub_DllReport_000002A8.h"
#include "DllReport/sub_DllReport_000002B0.h"
#include "DllReport/sub_DllReport_00001858.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllReport_00000FB8(Unk_DllReportVtable_000041EC *param_1, u32 param_2, int param_3) {
  u32 uVar1;
  
  param_1->m_73 = 1;
  param_1->m_c4 = 0xf;
  param_1->m_78 = 0;
  if (param_3 == 2999) {
    param_1->m_bc = 1;
    if (!(param_1->m_4c == 0xc)) {
      uVar1 = sub_DllReport_00000188(param_1->m_2c);
      sub_DllReport_00001858
                (param_1->m_38,2,uVar1,param_1->m_10,0);
    } else {
      uVar1 = sub_DllReport_00000188(param_1->m_2c);
      sub_DllReport_00001858
                (param_1->m_38,7,uVar1,param_1->m_10,0);
    }
    param_1->m_c0 = 0;
    return;
  }
  uVar1 = sub_DllReport_000002A8();
  sub_DllReport_000002B0(uVar1,param_3);
  return;
}

