//! DllBattleMatch:0x0001B8F0 sub_DllBattleMatch_0001B8F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleMatch_0001D668[];
extern u8 data_DllBattleMatch_0001D66C[];
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000005E4(...);
extern "C" int sub_DllBattleMatch_00000AE4(...);
extern "C" undefined4 sub_DllBattleMatch_00000AEC(...);
extern "C" int sub_DllBattleMatch_00000AFC(...);
extern "C" undefined4 sub_DllBattleMatch_00000BA4(...);
extern "C" int sub_DllBattleMatch_00000BAC(...);
//! DllBattleMatch:0x0001B8F0 sub_DllBattleMatch_0001B8F0
extern "C" void sub_DllBattleMatch_0001B8F0(int param_1,undefined4 param_2,undefined4 param_3)
{
  int param_1_c54;
  int k76 = 4;
  undefined1 auStack_228 [536];
  undefined4 uVar1;
  
  sub_DllBattleMatch_00000AE4(auStack_228);
  uVar1 = sub_DllBattleMatch_00000AEC(auStack_228,data_DllBattleMatch_0001D66C);
  uVar1 = sub_DllBattleMatch_00000BA4(uVar1,param_3);
  uVar1 = sub_DllBattleMatch_00000AEC(uVar1,data_DllBattleMatch_0001D668);
  undefined4 a_4 = param_2;
  sub_DllBattleMatch_00000BAC(uVar1,a_4);
  uVar1 = sub_DllBattleMatch_000003DC();
  sub_DllBattleMatch_000005E4(uVar1,param_3);
  param_1_c54 = param_1;
  *(undefined4 *)(param_1_c54 + -0x20) = k76;
  sub_DllBattleMatch_00000AFC(auStack_228);
  return;
}

