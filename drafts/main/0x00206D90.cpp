//! 0x00206D90 sub_main_00206D90
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00145310(void * *, int);
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_00206D90(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  void *pvStack_18;
  
  if ((*(char *)&param_1->m_11c != '\0') && (param_1->m_118 != (void *)0x0)) {
    armintr_svc35();
    param_1->m_118 = (void *)0x0;
  }
  pvStack_18 = (void *)0x0;
  if (param_1->m_118 == (void *)0x0) {
    Unk_main_vtable_005DEBD8 *xo_r0;
    sub_main_00145310(&pvStack_18,0);
    pUVar1 = xo_r0;
    if (-1 < (int)xo_r0) {
      pUVar1 = (Unk_main_vtable_005DEBD8 *)0x0;
      param_1->m_118 = pvStack_18;
    }
  
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  armintr_svc25();
  if ((int)param_1->m_118 < 0) {
    sub_main_0016037C(param_1->m_118);
  }
  *(undefined1 *)&param_1->m_11c = 1;
  return;
} else {
    pUVar1 = (Unk_main_vtable_005DEBD8 *)0xe0a0183b;
  
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  armintr_svc25();
  if ((int)param_1->m_118 < 0) {
    sub_main_0016037C(param_1->m_118);
  }
  *(undefined1 *)&param_1->m_11c = 1;
  return;
}}

