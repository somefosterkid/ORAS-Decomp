//! DllGift:0x000052B0 sub_DllGift_000052B0
#include "types.h"
#include "DllGift/sub_DllGift_00000620.h"
#include "DllGift/sub_DllGift_00000648.h"
#include "DllGift/sub_DllGift_00000650.h"
#include "DllGift/Unk_sub_DllGift_000052B0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern code * data_0000064C;
extern u8 data_DllGift_0000A264[];
extern u8 data_DllGift_0000A274[];
extern u8 data_DllGift_0000A2F8[];
extern u8 data_DllGift_0000A288[];
extern "C" void sub_DllGift_000052B0(Unk_sub_DllGift_000052B0_Arg0 *param_1, u32 param_2, int param_3) {
  u32 uVar1;
  
  switch(param_2) {
  case 0:
    sub_DllGift_00000648(param_1->m_84,0);
    uVar1 = sub_DllGift_00000620(param_1,0);
    sub_DllGift_00000650
              (param_1->m_80,uVar1,*(u32 *)(data_DllGift_0000A264 + param_3 * 4));
    param_1->m_cc = 0;
    return;
  case 1:
    { return; }
  case 2:
    sub_DllGift_00000648(param_1->m_84,0);
    uVar1 = sub_DllGift_00000620(param_1,0);
    sub_DllGift_00000650
              (param_1->m_80,uVar1,*(u32 *)(data_DllGift_0000A274 + param_3 * 4));
    param_1->m_cc = 0;
    return;
  case 3:
    sub_DllGift_00000648(param_1->m_80,0);
    uVar1 = sub_DllGift_00000620(param_1,1);
    sub_DllGift_00000650
              (param_1->m_84,uVar1,*(u32 *)(data_DllGift_0000A2F8 + param_3 * 4));
    param_1->m_cc = 1;
    return;
  case 4:
    sub_DllGift_00000648(param_1->m_84,0);
    uVar1 = sub_DllGift_00000620(param_1,0);
    sub_DllGift_00000650
              (param_1->m_80,uVar1,*(u32 *)(data_DllGift_0000A288 + param_3 * 4));
    param_1->m_cc = 0;
    return;
  default:
                    /* WARNING: Could not recover jumptable at 0x00000648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllGift_00000648(param_1->m_80,0);
    return;
  }
}

