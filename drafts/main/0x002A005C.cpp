//! 0x002A005C sub_main_002A005C
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163E4C(...);
extern "C" int sub_main_002A041C(void);
extern "C" void sub_main_002A005C(int param_1,int param_2)
{
  int sk_00000020;
  int ua_r10;
  
  *(int *)(ua_r10 + 4) = param_2 + param_1 * 0x48;
  sub_main_00163E4C((Unk_main_vtable_005D6B90 *)&sk_00000020);
  sub_main_002A041C();
  return;
}

