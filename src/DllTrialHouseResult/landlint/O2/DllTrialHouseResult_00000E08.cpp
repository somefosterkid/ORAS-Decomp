//@flags: O2
//! DllTrialHouseResult:0x00000E08 sub_DllTrialHouseResult_00000E08
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_0.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllTrialHouseResult_000001E0(int, int, int);
#include "proto/sub_DllTrialHouseResult_00000268.h"
extern "C" int sub_DllTrialHouseResult_00000288(int);
extern "C" int sub_DllTrialHouseResult_00000290(int, int, int, int);
static u32 sub_DllTrialHouseResult_00000E08_body(Unk_DllTrialHouseResult_struct_000004C8 *param_1, s32 k0) {
  int iVar1;
  Unk_DllTrialHouseResult_struct_000004C8_2C *piVar2;
  Unk_DllTrialHouseResult_struct_000004C8_2C_4 *iVar3;
  
  piVar2 = param_1->m_2c;
  iVar1 = sub_DllTrialHouseResult_00000268(piVar2->m_0->m_4,k0,1);
  if (iVar1 != 0) {
    iVar3 = piVar2->m_4;
    iVar1 = sub_DllTrialHouseResult_000001E0(iVar3->m_c,0x10,0);
    if (((iVar1 != 0) ||
        (iVar1 = sub_DllTrialHouseResult_000001E0(iVar3->m_c,0x20,0), iVar1 != 0))
       || (iVar1 = sub_DllTrialHouseResult_00000288(iVar3->m_10), iVar1 != 0)) {
      param_1->m_18 = 9;
      int v = 1;
      sub_DllTrialHouseResult_00000290(2,0,8, 0);
      param_1->m_1c = v;
      return 2;
    }
  }
  return 8;
}

extern "C" u32 sub_DllTrialHouseResult_00000E08(Unk_DllTrialHouseResult_struct_000004C8 *param_1) {
    int kHeld1 = 1;
    return sub_DllTrialHouseResult_00000E08_body(param_1, kHeld1);
}

