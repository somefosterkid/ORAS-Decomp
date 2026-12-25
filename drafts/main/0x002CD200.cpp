//! 0x002CD200 sub_main_002CD200
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(undefined4 *);
extern "C" void sub_main_00170794(Unk_main_vtable_005DF63C *);
extern int data_005DB064;
extern "C" void sub_main_002CD200(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005DB064;
  if (param_1[10] != 0) {
    armintr_svc35();
    param_1[10] = 0;
  }
  sub_main_00170794((Unk_main_vtable_005DF63C *)(param_1 + 2));
  if (param_1[7] != 0) {
    armintr_svc35();
    param_1[7] = 0;
  }
  _ZdlPv(param_1);
  return;
}

