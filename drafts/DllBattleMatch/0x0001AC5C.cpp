//@flags: fpregO2
//! DllBattleMatch:0x0001AC5C sub_DllBattleMatch_0001AC5C
// twin of DllBattleMatch:0x00014518 sub_DllBattleMatch_00014518 (tools/g6/twinxfer.py, distance 4)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000005E4(...);
extern "C" int * sub_DllBattleMatch_00000754(...);
extern "C" void sub_DllBattleMatch_0001AC5C(u8 *param_1,int *param_2,undefined4 param_3)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x54);
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x80670005;
  piVar1 = (int *)sub_DllBattleMatch_00000754(auStack_20,&uStack_14);
  if (*param_2 == *piVar1) {
    uVar2 = 9;
  }
  else {
    uVar2 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000005E4(uVar2,param_3);
    uVar2 = 10;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  return;
}