extern char data_DllBattleMatch_00020068[];
//! DllBattleMatch:0x0000884C sub_DllBattleMatch_0000884C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN26Unk_DllBattleMatch_Owned40D1Ev(...);
//! DllBattleMatch:0x0000884C sub_DllBattleMatch_0000884C
extern "C" int sub_DllBattleMatch_0000884C(undefined4 *param_1)
{
  int k33 = 0x1f434;
  int iVar1;
  
  *param_1 = 0x1f434;
  param_1[0x15] = 0x1f460;
  iVar1 = _ZN26Unk_DllBattleMatch_Owned40D1Ev(param_1 + 0x18);
  *(void **)((undefined4 *)(iVar1 + -0x60)) = data_DllBattleMatch_00020068;
  iVar1 = _ZN26Unk_DllBattleMatch_Owned40D1Ev(iVar1 + -0x20);
  return iVar1 + -0x40;
}

