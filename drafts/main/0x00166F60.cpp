//! 0x00166F60 sub_main_00166F60
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" int sub_main_0016F458(byte *);
extern "C" byte * sub_main_00174D58(void);
extern "C" void sub_main_00178170(int *param_1);
extern "C" void sub_main_00166F60(Unk_main_flow_001355FC_A0 *param_1)
{
  byte *a0;
  
  if (param_1->m_15 != 0) {
    param_1->m_14 = 1;
    a0 = (byte *)sub_main_00174D58();
    sub_main_0016F458(a0);
    armintr_svc36();
    if ((int)param_1->m_0 < 0) {
      sub_main_0016037C((Unk_main_vtable_005DEBD8 *)param_1->m_0);
    }
    param_1->m_pad0[0] = 1;
    sub_main_00178170((int *)param_1);
    if (param_1->m_0 != 0) {
      armintr_svc35();
      param_1->m_0 = 0;
    }
    param_1->m_pad1[10] = 0xff;
    param_1->m_pad1[0xb] = 0xff;
    param_1->m_pad1[0xc] = 0xff;
    param_1->m_pad1[0xd] = 0xff;
    param_1->m_15 = 0;
  }
  return;
}

