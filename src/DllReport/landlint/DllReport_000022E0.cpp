//! DllReport:0x000022E0 sub_DllReport_000022E0
#include "types.h"
#include "DllReport/sub_DllReport_000002F0.h"
#include "DllReport/sub_DllReport_00000408.h"
#include "DllReport/sub_DllReport_00000590.h"
#include "DllReport/sub_DllReport_00000598.h"
#include "DllReport/Unk_sub_DllReport_000022E0_Arg0_4_1C.h"
#include "DllReport/Unk_sub_DllReport_000022E0_Arg0_4.h"
#include "DllReport/Unk_sub_DllReport_000022E0_Arg0.h"
#include "DllReport/Unk_sub_DllReport_000022E0_iVar1_1C.h"
#include "DllReport/Unk_sub_DllReport_000022E0_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;




extern "C" void sub_DllReport_000022E0(Unk_sub_DllReport_000022E0_Arg0 *param_1, int param_2) {
  Unk_sub_DllReport_000022E0_iVar1 *iVar1;
  undefined1 *puVar2;
  
  param_1->m_74 = 1;
  iVar1 = (Unk_sub_DllReport_000022E0_iVar1 *)sub_DllReport_000002F0();
  puVar2 = (undefined1 *)(**(code **)(*(u8 **)((iVar1->m_1C->m_0 + 130528)) + 0xc))((int *)((iVar1->m_1C->m_0 + 130528)));
  *puVar2 = (char)param_2;
  sub_DllReport_00000590(param_1->m_A8,param_2);
  if (param_2 != 0) {
    sub_DllReport_00000408((param_1->m_4->m_1C->m_0 + 130528),0);
    iVar1 = (Unk_sub_DllReport_000022E0_iVar1 *)sub_DllReport_000002F0();
    sub_DllReport_00000598(iVar1->m_58,10);
    return;
  }
  return;
}

