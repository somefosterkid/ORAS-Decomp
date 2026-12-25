//@flags: fpreg
//! 0x002077E0 sub_main_002077E0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" int sub_main_002AE5F4(undefined4 *);
extern int data_005D4F20;
static void sub_main_002077E0_body(undefined4 *param_1, s32 k0) {
  *(int * *)param_1 = &data_005D4F20;
  if (*(char *)(param_1 + 0x47) != '\0') {
    if (param_1[0x46] != 0) {
      armintr_svc35();
      param_1[0x46] = k0;
    }
    *(undefined1 *)(param_1 + 0x47) = 0;
  }
  if (param_1[0x46] != 0) {
    armintr_svc35();
    param_1[0x46] = 0;
  }
  sub_main_002AE5F4(param_1);
  _ZN24Unk_main_vtable_005D6018dlEPv();
  return;
}

extern "C" void sub_main_002077E0(undefined4 *param_1) {
    sub_main_002077E0_body(param_1, 0);
}

