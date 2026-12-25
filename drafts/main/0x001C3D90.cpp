//! 0x001C3D90 sub_main_001C3D90
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
extern int data_005F63FE;
extern int data_005F63FF;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *ns, s32);
extern "C" int sub_main_001C3DDC(void);
extern "C" void sub_main_001C3D90(void)
{
  if (data_005F63FF == 0) {
    if (data_005F63FE != 0) {
      sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf42400, 0);
      data_005F63FE = 0;
    }
  }
  sub_main_001C3DDC();
  return;
}

