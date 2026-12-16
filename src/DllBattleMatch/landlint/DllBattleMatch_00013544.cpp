//! DllBattleMatch:0x00013544 sub_DllBattleMatch_00013544
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000032C.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00013544_iVar1.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00013544_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" undefined4 sub_DllBattleMatch_00013544(Unk_sub_DllBattleMatch_00013544_Arg0 *param_1) {
  Unk_sub_DllBattleMatch_00013544_iVar1 *iVar1;
  
  iVar1 = param_1->m_14;
  if (iVar1->m_c4 != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  iVar1->m_c4 = 0;
  sub_DllBattleMatch_0000032C(iVar1->m_a8);
  iVar1 = param_1->m_14;
  iVar1->m_d0 = 0;
  sub_DllBattleMatch_000005CC(iVar1->m_cc,0);
  return 1;
}

