//! DllBattleHouseConnect:0x00000378 sub_DllBattleHouseConnect_00000378
#include "types.h"
#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleHouseConnect_00000190(void);
extern "C" int sub_DllBattleHouseConnect_00000198(void);
extern "C" int sub_DllBattleHouseConnect_000001A0(int, int, int);
extern "C" int sub_DllBattleHouseConnect_000001A8(int, int, int);
extern "C" int sub_DllBattleHouseConnect_000001B0(void);
extern "C" int sub_DllBattleHouseConnect_000001B8(int, int, int, int);
extern "C" int sub_DllBattleHouseConnect_000001C0(void);
extern "C" int sub_DllBattleHouseConnect_000001C8(void);
extern "C" undefined1 sub_DllBattleHouseConnect_00000378(Unk_DllBattleHouseConnectVtable_00002184 *param_1)
{
  byte bVar1;
  Unk_HcPeer *self;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  
  self = param_1->m_peer;
  if ((self != (Unk_HcPeer *)0x0) && (uVar2 = self->vf3(), uVar2 != 0)) {
    param_1->m_value54 = 1;
    *param_1->m_owner->m_result = 2;
    if (param_1->m_session != (Unk_HcSession *)0x0) {
      sub_DllBattleHouseConnect_00000190();
    }
  }
  uVar2 = param_1->m_value44;
  if (uVar2 == 0) {
    param_1->m_value54 = 0;
    param_1->m_value44 = 1;
  }
  else if (uVar2 == 1) {
    param_1->m_value44 = 2;
  }
  else if (uVar2 == 2) {
    sub_DllBattleHouseConnect_00000198();
    iVar3 = sub_DllBattleHouseConnect_000001A0(0, 0, 0);
    if (iVar3 != 0) {
      sub_DllBattleHouseConnect_00000198();
      sub_DllBattleHouseConnect_000001A8(0, 0, 0);
      *param_1->m_owner->m_result = 1;
      if (!(param_1->m_session == (Unk_HcSession *)0x0)) {
        sub_DllBattleHouseConnect_00000190();
        param_1->m_value55 = 10;
      }
      else {
        if (param_1->m_value58 != (void *)0x0) {
          sub_DllBattleHouseConnect_000001B0();
        }
        param_1->m_value55 = 10;
      }
    }
    iVar3 = (uint)param_1->m_value55 * 8;
    pcVar4 = (code *)(iVar3 + 0x2000);
    uVar2 = *(uint *)(iVar3 + 0x2004);
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      pcVar4 = *(code **)pcVar4;
    }
    if (!bVar5) {
      pcVar4 = *(code **)(*(int *)(param_1->unk_9 + ((int)uVar2 >> 1) + -9) + *(int *)pcVar4);
    }
    bVar1 = (*pcVar4)();
    param_1->m_value55 = bVar1;
    if (param_1->m_value54 != 0 && bVar1 != 10) {
      sub_DllBattleHouseConnect_000001B8(2,0,8, 0);
      param_1->m_value44 = 3;
      if (param_1->m_value58 != (void *)0x0) {
        sub_DllBattleHouseConnect_000001B0();
      }
    }
  }
  else if ((uVar2 == 3) && (param_1->m_valueB9 != 0)) {
    if ((param_1->m_session != (Unk_HcSession *)0x0) && (*param_1->m_owner->m_result == 2)) {
      if (param_1->m_session->m_done == 0) {
        return 0;
      }
      sub_DllBattleHouseConnect_000001C0();
      sub_DllBattleHouseConnect_000001C8();
      param_1->m_session = (Unk_HcSession *)0x0;
    }
    bVar1 = param_1->m_value4C;
    param_1->m_value49 = bVar1;
    if (bVar1 == 1) {
      return 1;
    }
    param_1->m_value48 = bVar1;
    param_1->m_value44 = 0;
  }
  return 0;
}

