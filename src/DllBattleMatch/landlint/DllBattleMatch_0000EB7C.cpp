//! DllBattleMatch:0x0000EB7C sub_DllBattleMatch_0000EB7C
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000314.h"
#include "DllBattleMatch/sub_DllBattleMatch_000003FC.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_0000EB7C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllBattleMatch_0000EB7C(Unk_sub_DllBattleMatch_0000EB7C_Arg0 *param_1, undefined4 param_2) {
  sub_DllBattleMatch_000003FC(param_1,1,3,param_2);
  sub_DllBattleMatch_000003FC(param_1,1,0x3e,0x32);
  sub_DllBattleMatch_000003FC(param_1,1,0x45,0x33);
  sub_DllBattleMatch_000003FC(param_1,1,0x47,0x34);
  sub_DllBattleMatch_000003FC(param_1,1,0x49,0x35);
  sub_DllBattleMatch_000003FC(param_1,1,0x4b,0x36);
  sub_DllBattleMatch_00000314(param_1->m_5C,1,0, 1);
  sub_DllBattleMatch_00000314(param_1->m_5C,1,0x9b,0);
  sub_DllBattleMatch_00000314(param_1->m_5C,1,0xa6,0);
  return;
}

