//@flags: O2
//! DllBattleHouseConnect:0x00000F64 sub_DllBattleHouseConnect_00000F64
#include "types.h"
#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllBattleHouseConnect_000002E8(void);
extern "C" int sub_DllBattleHouseConnect_000002F0(undefined4 *);
extern "C" void sub_DllBattleHouseConnect_00000F64(Unk_DllBattleHouseConnectVtable_00002184 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)sub_DllBattleHouseConnect_000002E8();
  *puVar1 = 0x2184;
  puVar1[8] = 0x21cc;
  puVar1[9] = 0x21e8;
  iVar2 = sub_DllBattleHouseConnect_000002F0(puVar1 + 10);
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = param_2;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  *(undefined1 *)(iVar2 + 0x2d) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x90) = 0;
  *(undefined1 *)(iVar2 + 0x91) = 1;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  *(undefined1 *)(iVar2 + 0xd0) = 0;
  *(undefined4 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  return;
}

