//! DllBattleMatch:0x00001608 sub_DllBattleMatch_00001608
#include "types.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00001608_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_000001F4(...);
extern "C" int sub_DllBattleMatch_00000234(...);
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_00000244(...);
extern "C" int sub_DllBattleMatch_0000024C(...);
extern "C" void sub_DllBattleMatch_00001608(Unk_sub_DllBattleMatch_00001608_Arg0 *param_1) {
  undefined4 uVar1;
  
  uVar1 = sub_DllBattleMatch_000001F4();
  sub_DllBattleMatch_00000234(param_1->m_5c,uVar1,0);
  uVar1 = sub_DllBattleMatch_000001F4(param_1);
  sub_DllBattleMatch_00000234(param_1->m_5c,uVar1,1);
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000244(uVar1,1);
  if ((param_1->m_cc != 0) && (param_1->m_d0 == '\x01')) {
    sub_DllBattleMatch_0000024C(param_1->m_cc,1);
    return;
  }
  return;
}

