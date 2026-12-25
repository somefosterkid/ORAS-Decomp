//@flags: thumb
//! 0x001039A2 sub_main_001039A2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" undefined1 * sub_main_002FF280(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00302FB6(...);
extern "C" int sub_main_00302FEE(...);
extern "C" int sub_main_00303008(...);
extern "C" int sub_main_0030305C(...);
extern "C" undefined4 sub_main_003030BC(...);
extern "C" void sub_main_001039A2(undefined4 param_1,u8 *param_2,int param_3,int param_4)
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_120 [256];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];
  
  puVar1 = auStack_120;
  uVar4 = param_4 - param_3;
  sub_main_00302FB6(auStack_20,*(undefined4 *)(param_2 + 0x14),1);
  if (0xff < uVar4) {
    puVar1 = (undefined1 *)sub_main_002FF280(uVar4 + 1);
  }
  sub_main_00300CDC(puVar1,param_3,uVar4);
  puVar1[uVar4] = 0;
  iVar2 = sub_main_00303008(0,puVar1,0);
  sub_main_0030305C(param_1,0,iVar2 + 1,auStack_18);
  uVar3 = sub_main_003030BC();
  sub_main_00303008(uVar3,puVar1,iVar2 + 1);
  if (puVar1 != auStack_120) {
    _ZdaPv(puVar1);
  }
  sub_main_00302FEE(auStack_20);
  return;
}

