//@flags: fpreg
//! DllBattleHouseConnect:0x00000C64 sub_DllBattleHouseConnect_00000C64
#include "types.h"
#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleHouseConnect_000001C0(...);
extern "C" int sub_DllBattleHouseConnect_000001C8(...);
extern "C" undefined4 sub_DllBattleHouseConnect_00000268(...);
extern "C" int sub_DllBattleHouseConnect_00000270(...);
extern "C" int sub_DllBattleHouseConnect_00000278(...);
extern "C" int sub_DllBattleHouseConnect_00000280(...);
extern "C" undefined4 sub_DllBattleHouseConnect_00000C64(Unk_DllBattleHouseConnectVtable_00002184 *param_1,uint param_2)
{
  Unk_DllBattleHouseConnectVtable_00002184 *param_1_c = param_1;
  Unk_HcPeer *pUVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1_c->m_value58 != (void *)0x0) {
    sub_DllBattleHouseConnect_000001C0();
    sub_DllBattleHouseConnect_000001C8();
    if (param_1_c->m_value58 != (int *)0x0) {
      (**(code **)(*(int *)param_1_c->m_value58 + 4))((int *)param_1_c->m_value58);
      param_1_c->m_value58 = (void *)0x0;
    }
  }
  pUVar1 = param_1_c->m_peer;
  if (pUVar1 != (Unk_HcPeer *)0x0) {
    pUVar1->vf5(param_2);
    pUVar1 = param_1_c->m_peer;
    uVar3 = pUVar1->m_value10;
    if (pUVar1 != (Unk_HcPeer *)0x0) {
      delete pUVar1;
    }
    if (uVar3 != 0) {
      uVar2 = sub_DllBattleHouseConnect_00000268();
      sub_DllBattleHouseConnect_00000270(uVar2,uVar3);
    }
    param_1_c->m_peer = (Unk_HcPeer *)0x0;
  }
  if (param_1_c->m_bufE8 != (Unk_HcPacket *)0x0) {
    sub_DllBattleHouseConnect_00000278();
    param_1_c->m_bufE8 = (Unk_HcPacket *)0x0;
  }
  if (param_1_c->m_bufEC != (Unk_HcPacket *)0x0) {
    sub_DllBattleHouseConnect_00000278();
    param_1_c->m_bufEC = (Unk_HcPacket *)0x0;
  }
  sub_DllBattleHouseConnect_00000280(&param_1_c->m_member28);
  return 1;
}

