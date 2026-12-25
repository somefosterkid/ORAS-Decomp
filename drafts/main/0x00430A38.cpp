//@flags: O2
//! 0x00430A38 sub_main_00430A38
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DFF50.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001497F4(void);
extern "C" void sub_main_001508AC(int param_1);
extern "C" int sub_main_002E6E90(void);
static int sub_main_00430A38_body(Unk_main_vtable_005DFF50 *param_1, u8 k0) {
  int iVar1;
  
  iVar1 = k0;
  if (param_1->m_4 != 0) {
    sub_main_001508AC((int)param_1);
    if (param_1->m_8 != (void *)0x0) {
      armintr_svc35();
      param_1->m_8 = (void *)0x0;
    }
    if (param_1->m_18 != (int *)0x0) {
      (**(code **)(*(int *)param_1->m_18 + 4))((int *)param_1->m_18);
      param_1->m_18 = (void *)0x0;
    }
    param_1->m_1c = k0;
    param_1->m_20 = k0;
    if (param_1->m_8 != (void *)0x0) {
      armintr_svc35();
      param_1->m_8 = (void *)0x0;
    }
    sub_main_001497F4();
    iVar1 = sub_main_002E6E90();
    if (iVar1 == 0) {
      param_1->m_4 = k0;
    }
  }
  return iVar1;
}

extern "C" int sub_main_00430A38(Unk_main_vtable_005DFF50 *param_1) {
    return sub_main_00430A38_body(param_1, 0);
}

