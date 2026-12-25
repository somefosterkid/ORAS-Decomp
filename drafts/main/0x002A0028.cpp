//! 0x002A0028 sub_main_002A0028
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163E4C(...);
extern "C" void sub_main_002A0024(void);
extern "C" int sub_main_002A041C(void);
extern "C" void sub_main_002A0028(undefined4 param_1,undefined4 *param_2)
{
  int sk_00000020;
  int ua_r4;
  int ua_r5;
  uint ua_r7;
  int ua_r8;
  int ua_r10;
  
  (*(code *)*param_2)();
  if (ua_r4 + 0x48 != ua_r5) {
    sub_main_002A0024();
    return;
  }
  *(int *)(ua_r10 + 4) = *(int *)(ua_r10 + 4) + ((ua_r8 - ua_r7) / 0x48) * -0x48;
  sub_main_00163E4C((Unk_main_vtable_005D6B90 *)&sk_00000020);
  sub_main_002A041C();
  return;
}

