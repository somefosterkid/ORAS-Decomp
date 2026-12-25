//! 0x001FC19C sub_main_001FC19C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005B065C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_0050DF00(...);
extern "C" int sub_main_0050DF04(int *);
extern "C" void sub_main_001FC19C(s32 unused1, s32 unused, Unk_main_vtable_005B065C *param_1, int *param_2, int param_3)
{
  undefined4 unaff_lr;
  
  if (param_3 != 0) {
    sub_main_0050DF04(param_2);
    return;
  }
  armintr_svc36();
  if ((int)param_1->m_4 < 0) {
    sub_main_0016037C(param_1->m_4);
  }
  sub_main_0050DF00(param_2,sub_main_0050DF00,param_2,unaff_lr);
  return;
}

