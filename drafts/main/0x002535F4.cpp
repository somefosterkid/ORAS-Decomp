//@flags: fpreg
//! 0x002535F4 sub_main_002535F4
#include "types.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" void sub_main_00185DB8(...);
extern "C" undefined4 * sub_main_002A2294(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" int sub_main_002A239C(...);
extern "C" void sub_main_002535F4(Unk_main_vtable_005DA5B4 *param_1,int *param_2,Unk_main_vtable_005DA7C0 *param_3, uint param_4)
{
  undefined4 uVar1;
  uint uVar2;
  int auStack_58 [8];
  int auStack_38 [8];
  
  sub_main_002A2294(auStack_58,param_3);
  uVar2 = 0;
  uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  sub_main_002A2318(auStack_38,uVar1);
  while (uVar2 < param_4) {
      auStack_38[6] = 0;
      auStack_38[4] = 0;
      (**(code **)(*param_2 + 8))(param_2,auStack_58,auStack_38);
      sub_main_002A239C(auStack_58,auStack_38);
      uVar2 = uVar2 + 1;
  }
  sub_main_00185DB8(param_1,auStack_58[6] + auStack_58[3],auStack_58[4]);
  _ZN21Unk_main_Member17328CD1Ev(auStack_38);
  _ZN21Unk_main_Member17328CD1Ev(auStack_58);
  return;
}

