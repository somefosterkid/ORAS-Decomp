//! DllBattleMatch:0x00010F94 sub_DllBattleMatch_00010F94
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000CD70.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00010F94_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattleMatch_00010F94(Unk_sub_DllBattleMatch_00010F94_Arg0 *param_1, int *param_2) {
  if (param_1->m_6C == *param_2) {
    sub_DllBattleMatch_0000CD70(param_1);
    return;
  }
  param_1->m_38 = 9;
  return;
}

