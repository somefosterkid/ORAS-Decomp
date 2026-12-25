//! 0x002A4714 sub_main_002A4714
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" void sub_main_0024FB14(undefined4 *param_1);
extern int data_005DA6B4;
extern "C" void sub_main_002A4714(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(int * *)param_1 = &data_005DA6B4;
  puVar1 = _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)(param_1 + 0xd));
  puVar1 = _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)(puVar1 + -10));
  sub_main_0024FB14(puVar1 + -3);
  _ZN24Unk_main_vtable_005D6018dlEPv();
  return;
}

