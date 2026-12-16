//! DllBattleMatch:0x000126C8 sub_DllBattleMatch_000126C8
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000032C.h"
#include "DllBattleMatch/sub_DllBattleMatch_0001203C.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_000126C8_iVar1.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_000126C8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);


extern "C" bool sub_DllBattleMatch_000126C8(Unk_sub_DllBattleMatch_000126C8_Arg0 *param_1) {
  Unk_sub_DllBattleMatch_000126C8_iVar1 *iVar1;
  undefined4 uVar2;
  
  iVar1 = (Unk_sub_DllBattleMatch_000126C8_iVar1 *)sub_DllBattleMatch_0001203C(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = param_1->m_14;
    if (iVar1->m_C5 != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    iVar1->m_C5 = 0;
    sub_DllBattleMatch_0000032C(iVar1->m_B4);
    uVar2 = 1;
  }
  return uVar2;
}

