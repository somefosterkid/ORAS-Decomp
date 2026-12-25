//@flags: fpreg
//! DllField:0x00010540 sub_DllField_00010540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002A8(...);
extern "C" int sub_DllField_00000518(...);
extern "C" undefined4 sub_DllField_00000680(...);
extern "C" undefined4 sub_DllField_00000688(...);
extern "C" undefined4 sub_DllField_000006A8(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00000838(...);
extern "C" int sub_DllField_00000840(...);
extern "C" void sub_DllField_0009245C(...);
extern "C" void sub_DllField_00010540(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [20];
  
  switch (param_2_c) {
  case 0xd:
      {
    iVar1 = sub_DllField_000002A8();
    uVar4 = *(undefined4 *)(iVar1 + 0x40);
    sub_DllField_00000290(auStack_28,0x100,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
    sub_DllField_00000838(uVar4,param_4,auStack_28);
    sub_DllField_00000840(param_1,0,6,auStack_28);
    uVar4 = sub_DllField_000006A8(param_3);
    uVar2 = sub_DllField_00000680(param_3);
    uVar3 = sub_DllField_00000688(param_3);
    sub_DllField_0009245C(param_1,uVar3,uVar2,uVar4);
    sub_DllField_00000518(param_1,0,4,0x48);
    sub_DllField_000006B8(auStack_28);
    return;
      }
      break;
  case 0xe:
      {
  uVar4 = sub_DllField_000006A8(param_3);
  uVar2 = sub_DllField_00000680(param_3);
  uVar3 = sub_DllField_00000688(param_3);
  sub_DllField_0009245C(param_1,uVar3,uVar2,uVar4);
  sub_DllField_00000518(param_1,0,4,0xcf);
  return;
      }
      break;
  default:
      {
    if (param_2_c == 0xf) {
      iVar1 = sub_DllField_000002A8();
      uVar4 = *(undefined4 *)(iVar1 + 0x40);
      sub_DllField_00000290(auStack_28,0x100,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
      sub_DllField_00000838(uVar4,param_4,auStack_28);
      sub_DllField_00000840(param_1,0,6,auStack_28);
      uVar4 = sub_DllField_000006A8(param_3);
      uVar2 = sub_DllField_00000680(param_3);
      uVar3 = sub_DllField_00000688(param_3);
      sub_DllField_0009245C(param_1,uVar3,uVar2,uVar4);
      sub_DllField_00000518(param_1,0,4,0x4b);
      sub_DllField_000006B8(auStack_28);
    }
    return;
      }
      break;
  }
}

