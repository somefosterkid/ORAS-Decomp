//! 0x0018C634 sub_main_0018C634
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(undefined4 *);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_0018C634(undefined4 *param_1)
{
  sub_main_00160294(param_1 + 2);
  armintr_svc36();
  if ((int)*param_1 < 0) {
    sub_main_0016037C((Unk_main_vtable_005DEBD8 *)*param_1);
  }
  armintr_svc25();
  if ((int)*param_1 < 0) {
    sub_main_0016037C((Unk_main_vtable_005DEBD8 *)*param_1);
  }
  *(char *)((int)param_1 + 0x1319) = *(char *)((int)param_1 + 0x1319) + '\x01';
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 2);
  return;
}

