//@flags: O2
//! 0x0016413C sub_main_0016413C
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178170(int *param_1);
extern "C" int *sub_main_0016413C(u8 *param_1)
{
  Unk_main_flow_001355FC_A0 *pUVar1;
  
  pUVar1 = (Unk_main_flow_001355FC_A0 *)(param_1 + 0x18);
  sub_main_00178170((int *)pUVar1);
  if (pUVar1->m_0 != (Unk_main_vtable_005DEBD8 *)0x0) {
    armintr_svc35();
    pUVar1->m_0 = (Unk_main_vtable_005DEBD8 *)0x0;
  }
  pUVar1 = (Unk_main_flow_001355FC_A0 *)(param_1 + 0x10);
  sub_main_00178170((int *)pUVar1);
  if (pUVar1->m_0 != (Unk_main_vtable_005DEBD8 *)0x0) {
    armintr_svc35();
    pUVar1->m_0 = (Unk_main_vtable_005DEBD8 *)0x0;
  }
  return (int *)(param_1);
}

