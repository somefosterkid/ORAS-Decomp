//! DllCommWait:0x000007D4 sub_DllCommWait_000007D4
// twin of DllBattlePartySelect:0x00000904 sub_DllBattlePartySelect_00000904 (tools/g6/twinxfer.py, distance 1)
//@flags: O2
#include "types.h"
#include "DllBattlePartySelect/PartySelectUi.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002378.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002394.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllCommWait_00000340(...);
extern "C" bool sub_DllCommWait_000007D4(Unk_DllBattlePartySelectVtable_00002394 *param_1, s32 af_p1)
{
  int iVar1;
  PartySelectUi *self;
  Unk_DllBattlePartySelectVtable_00002378 *pUVar2;
  
  pUVar2 = param_1->m_proc;
  iVar1 = sub_DllCommWait_00000340(pUVar2, af_p1);
  self = pUVar2->m_ui;
  if (self != (PartySelectUi *)0x0) {
    self->vf8();
  }
  if (iVar1 != 0) return 0; return 1;
}