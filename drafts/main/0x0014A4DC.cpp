//! 0x0014A4DC sub_main_0014A4DC
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00166F60(int *param_1);
extern "C" void sub_main_00178170(int *param_1);
extern "C" Unk_main_flow_001355FC_A0 * sub_main_0014A4DC(Unk_main_flow_001355FC_A0 *param_1)
{
  if (param_1->m_15 != 0) {
    sub_main_00166F60((int *)param_1);
  }
  sub_main_00178170((int *)param_1);
  if (param_1->m_0 != 0) {
    armintr_svc35();
    param_1->m_0 = 0;
  }
  return param_1;
}

