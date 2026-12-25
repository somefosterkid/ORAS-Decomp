//! 0x00126244 sub_main_00126244
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"
extern Unk_main_vtable_005DEBD8 *data_0061E440;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001103F4(void);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *param_1, s32);
extern "C" void sub_main_00126244(void)
{
  if ((data_0061E440 != (Unk_main_vtable_005DEBD8 *)0x0) &&
     (armintr_svc36(), (int)data_0061E440 < 0)) {
    sub_main_0016037C(data_0061E440, 0);
  }
  sub_main_001103F4();
  return;
}

