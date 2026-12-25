//@flags: fpreg
//! DllLiveCup:0x00001EE4 sub_DllLiveCup_00001EE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000002E0(int, int);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_00000370(int, int);
extern "C" int sub_DllLiveCup_00000378(int, int, int, int, int, int, int, int);
extern "C" int sub_DllLiveCup_00000380(int);
extern "C" int sub_DllLiveCup_00000388(int, int, int, int);
extern "C" undefined4 sub_DllLiveCup_00000390(int);
extern "C" int sub_DllLiveCup_00000398(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllLiveCup_000003A0(int);
extern "C" void sub_DllLiveCup_00001EE4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = sub_DllLiveCup_00000258();
  uVar1 = sub_DllLiveCup_000002E0(uVar1,1);
  uVar2 = sub_DllLiveCup_00000258(param_1_c);
  param_3 = param_3 * 0x18;
  sub_DllLiveCup_00000328(uVar2,1,*(undefined4 *)(param_3 + 0xb238), 0);
  uVar1 = sub_DllLiveCup_00000370(uVar1,*(undefined4 *)(param_3 + 0xb23c));
  sub_DllLiveCup_00000378(*(undefined4 *)(param_1_c + 0x7c),param_2,param_4,0,uVar1,0,0,0);
  iVar3 = sub_DllLiveCup_00000380(param_4);
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000328(uVar1,1,*(undefined4 *)(param_3 + 0xb240),iVar3 != 0);
  sub_DllLiveCup_00000388(param_1_c,1,*(undefined4 *)(param_3 + 0xb244),0x2b);
  uVar1 = sub_DllLiveCup_00000390(param_4);
  uVar2 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000398(uVar2,1,*(undefined4 *)(param_3 + 0xb248),0x2c,uVar1,3,0,0,1);
  iVar3 = sub_DllLiveCup_000003A0(param_4);
  if (iVar3 == 0) {
    sub_DllLiveCup_00000388(param_1_c,1,*(undefined4 *)(param_3 + 0xb24c),0x2d);
    uVar1 = sub_DllLiveCup_00000258(param_1_c);
    sub_DllLiveCup_00000328(uVar1,1,*(undefined4 *)(param_3 + 0xb24c), 0);
    return;
  }
  if (iVar3 == 1) {
    sub_DllLiveCup_00000388(param_1_c,1,*(undefined4 *)(param_3 + 0xb24c),0x2e);
    uVar1 = sub_DllLiveCup_00000258(param_1_c);
    sub_DllLiveCup_00000328(uVar1,1,*(undefined4 *)(param_3 + 0xb24c), 0);
    return;
  }
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000328(uVar1,1,*(undefined4 *)(param_3 + 0xb24c),0);
  return;
}

