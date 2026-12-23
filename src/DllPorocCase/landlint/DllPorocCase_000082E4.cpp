//! DllPorocCase:0x000082E4 sub_DllPorocCase_000082E4
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_0000018C.h"
#include "DllPorocCase/sub_DllPorocCase_0000086C.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


//! DllPorocCase:0x000082E4 sub_DllPorocCase_000082E4
extern "C" int sub_DllPorocCase_000082E4(Unk_DllPorocCase_vtable_00010ADC *param_1)
{
  Unk_DllPorocCase_vtable_00010ADC*param_1_c = param_1;
  short sVar1;
  u32 sVar2;
  u32 uVar3;
  bool bVar4;
  bool bVar5;
  u64 uVar6;
  
  uVar6 = sub_DllPorocCase_0000086C((int)param_1->m_dc,(int)param_1->m_aa)
  ;
  uVar3 = (u32)uVar6;
  bVar4 = (int)((u64)uVar6 >> 0x20) == 0;
  if (bVar4) {
    uVar3 = (u32)param_1->m_e2;
  }
  if (bVar4 && uVar3 == 0) {
    bVar5 = (*(char *)&param_1->m_11c) == '\0';
  } else {
    bVar5 = bVar4 && uVar3 == 0;
  }
  if (!bVar5) {
    sub_DllPorocCase_0000018C(0, 0, 0);
  }
  sVar1 = param_1->m_102;
  uVar6 = sub_DllPorocCase_0000086C((int)param_1->m_dc,(int)param_1->m_aa)
  ;
  uVar3 = (u32)uVar6;
  bVar4 = (int)((u64)uVar6 >> 0x20) == 0;
  if (bVar4) {
    uVar3 = (u32)param_1->m_e2;
  }
  if (bVar4 && uVar3 == 0) {
    bVar5 = (*(char *)&param_1->m_11c) == '\0';
  } else {
    bVar5 = bVar4 && uVar3 == 0;
  }
  if (!bVar5) {
    sub_DllPorocCase_0000018C(0, 0, 0);
  }
  sVar2 = sub_DllPorocCase_0000086C((int)param_1->m_dc,(int)param_1->m_aa)
  ;
  return (int)(short)(sVar2 * param_1_c->m_9c + sVar1);
}

