//! DllGts:0x0000C148 sub_DllGts_0000C148
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000054C(...);
extern "C" undefined4 * sub_DllGts_000009FC(...);
extern "C" undefined4 sub_DllGts_00000A04(...);
extern "C" int sub_DllGts_00000A0C(...);
extern "C" int sub_DllGts_00000A14(...);
extern "C" int sub_DllGts_00000A1C(...);
extern "C" int sub_DllGts_00000A24(...);
extern "C" int sub_DllGts_00000A2C(...);
extern "C" void sub_DllGts_0000C148(Unk_main_vtable_005D66D0 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [64];
  undefined1 auStack_38 [36];
  
  puVar1 = (undefined4 *)sub_DllGts_000009FC(auStack_38);
  *puVar1 = 0;
  uVar2 = sub_DllGts_00000A04();
  sub_DllGts_00000A0C(puVar1,uVar2,0);
  sub_DllGts_00000A14(auStack_38,param_1,param_2,0xffffffff);
  sub_DllGts_00000A1C(auStack_78,auStack_38);
  sub_DllGts_00000A24(auStack_78,param_3);
  sub_DllGts_0000054C(auStack_78);
  sub_DllGts_00000A2C(auStack_38);
  return;
}

