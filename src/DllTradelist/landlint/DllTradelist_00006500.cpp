//! DllTradelist:0x00006500 sub_DllTradelist_00006500
#include "types.h"
#include "DllTradelist/sub_DllTradelist_000002F8.h"
#include "DllTradelist/sub_DllTradelist_00000708.h"
#include "DllTradelist/sub_DllTradelist_00000710.h"
#include "DllTradelist/sub_DllTradelist_00000718.h"
#include "DllTradelist/Unk_sub_DllTradelist_00006500_Arg0_12DC.h"
#include "DllTradelist/Unk_sub_DllTradelist_00006500_Arg0_12E0.h"
#include "DllTradelist/Unk_sub_DllTradelist_00006500_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllTradelist_00000700(void);



extern "C" u32 sub_DllTradelist_00006500(Unk_sub_DllTradelist_00006500_Arg0 *param_1, int param_2) {
  int iVar1;
  u32 uVar2;
  u32 uVar2_c;
  
  if (param_2 != 0) {
    if (!(param_1->m_134 == '\0')) {
      iVar1 = sub_DllTradelist_000002F8(param_1->m_130);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    } else {
      if (param_1->m_10ec != 3) {
        return 0xffffffff;
      }
    }
  }
  if (param_1->m_12e0 != 0) {
    sub_DllTradelist_00000700();
    sub_DllTradelist_00000708(param_1->m_12e0);
    iVar1 = sub_DllTradelist_00000710(param_1->m_12e0);
    if (iVar1 != 0) {
      uVar2 = sub_DllTradelist_00000718(param_1->m_12e0);
      uVar2_c = uVar2;
      if (param_1->m_12e0 != 0) {
        (**(code **)((param_1->m_12e0->m_0 + 4)))(param_1->m_12e0);
      }
      param_1->m_12e0 = 0;
      if (param_1->m_12dc != 0) {
        (**(code **)((param_1->m_12dc->m_0 + 4)))(param_1->m_12dc);
      }
      param_1->m_12dc = 0;
      return uVar2_c;
    }
  }
  return 0xffffffff;
}

