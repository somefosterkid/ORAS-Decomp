//@flags: fpreg
//! DllLiveCup:0x00001B44 sub_DllLiveCup_00001B44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000002E0(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_00000370(...);
extern "C" int sub_DllLiveCup_00000378(...);
extern "C" int sub_DllLiveCup_00000380(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" undefined4 sub_DllLiveCup_00000390(...);
extern "C" int sub_DllLiveCup_00000398(...);
extern "C" int sub_DllLiveCup_000003A0(...);
extern "C" void sub_DllLiveCup_00001B44(int param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = sub_DllLiveCup_00000258();
  uVar1 = sub_DllLiveCup_000002E0(uVar1,0);
  uVar2 = sub_DllLiveCup_00000258(param_1_c);
  param_3 = param_3 * 0x18;
  sub_DllLiveCup_00000328(uVar2,0,*(undefined4 *)(param_3 + 0xb010),1);
  uVar1 = sub_DllLiveCup_00000370(uVar1,*(undefined4 *)(param_3 + 0xb014));
  sub_DllLiveCup_00000378(*(undefined4 *)(param_1_c + 0x7c),param_2,param_4,0,uVar1,0,0,0);
  iVar3 = sub_DllLiveCup_00000380(param_4);
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(param_3 + 0xb018),iVar3 != 0);
  sub_DllLiveCup_00000388(param_1_c,0,*(undefined4 *)(param_3 + 0xb01c),0x2b);
  uVar1 = sub_DllLiveCup_00000390(param_4);
  uVar2 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000398(uVar2,0,*(undefined4 *)(param_3 + 0xb020),0x2c,uVar1,3,0,0,1);
  iVar3 = sub_DllLiveCup_000003A0(param_4);
  switch (iVar3) {
  case 0:
      {
    uVar1 = sub_DllLiveCup_00000258(param_1_c);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(param_3 + 0xb024),1);
    sub_DllLiveCup_00000388(param_1_c,0,*(undefined4 *)(param_3 + 0xb024),0x2d);
    return;
      }
      break;
  case 1:
      {
    uVar1 = sub_DllLiveCup_00000258(param_1_c);
    sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(param_3 + 0xb024),1);
    sub_DllLiveCup_00000388(param_1_c,0,*(undefined4 *)(param_3 + 0xb024),0x2e);
    return;
      }
      break;
  }
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000328(uVar1,0,*(undefined4 *)(param_3 + 0xb024), 1);
  return;
}

