//! DllBattleMatch:0x0000EB04 sub_DllBattleMatch_0000EB04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN26Unk_DllBattleMatch_Owned40D1Ev(...);
extern "C" int sub_DllBattleMatch_000007DC(...);
extern "C" int sub_DllBattleMatch_000008E4(...);
extern "C" int sub_DllBattleMatch_000008EC(...);
//! DllBattleMatch:0x0000EB04 sub_DllBattleMatch_0000EB04
extern "C" bool sub_DllBattleMatch_0000EB04(u8 *param_1,uint param_2)
{
  uint param_2_c69 = param_2;
  uint param_2_c84 = param_2_c69;
  u8* param_1_c61;
  bool bVar4;
  uint param_2_c47 ;
  param_2_c47 = param_2_c84;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  undefined1 auStack_20 [12];
  
  u8 * param_1_t55 = param_1;
  
  param_1_c61 = param_1_t55;
  
  uVar1 = *(int *)(param_1_c61 + 0x4c) + 1;
  *(uint *)(param_1_c61 + 0x4c) = uVar1;
  if (!(uVar1 < 10)) {
    sub_DllBattleMatch_000008E4(auStack_20);
    sub_DllBattleMatch_000007DC(auStack_20);
    iVar2 = sub_DllBattleMatch_000008EC(auStack_20);
    iVar3 = sub_DllBattleMatch_000008EC(param_1_c61 + 0x40);
    *(undefined4 *)(param_1_c61 + 0x4c) = 0;
    bVar4 = param_2_c47 <= (uint)(iVar2 - iVar3);
    _ZN26Unk_DllBattleMatch_Owned40D1Ev(auStack_20);
  } else {
    bVar4 = false;
  }
  return bVar4;
}

