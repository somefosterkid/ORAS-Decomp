//! 0x0025F6D8 sub_main_0025F6D8
#include "types.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" int sub_main_0022499C(...);
extern "C" int sub_main_00253140(...);
extern "C" undefined4 * sub_main_002A2294(...);
extern "C" bool sub_main_0025F6D8(u8 *param_1,Unk_main_vtable_005D5640 *param_2,Unk_main_vtable_005DA7C0 *param_3)
{
  int iVar1;
  undefined1 auStack_30 [36];
  
  sub_main_002A2294(auStack_30);
  iVar1 = sub_main_00253140(param_1 + 0x234,auStack_30);
  if (iVar1 == 0) {
    _ZN21Unk_main_Member17328CD1Ev(auStack_30);
    return false;
  }
  iVar1 = sub_main_0022499C(param_1 + 4,auStack_30,param_3);
  _ZN21Unk_main_Member17328CD1Ev(auStack_30);
  return iVar1 == 0;
}

