//! DllBattleHouseConnect:0x000010E4 sub_DllBattleHouseConnect_000010E4
#include "types.h"
#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattleHouseConnect_000010E4(Unk_HcIfaceA *param_1_b,int *param_2,int param_3)
{
    u8 * param_1 = reinterpret_cast<u8 *>(&static_cast<Unk_DllBattleHouseConnectVtable_00002184 &>(*param_1_b));
  char cVar1;
  int iVar2;
  u8 *iVar3;
  bool bVar4;
  
  if (param_3 == 0x10) {
    iVar2 = param_2[1];
    if (*(int *)(param_1 + 0xC0) != *param_2 || *(int *)(param_1 + 0xC4) != iVar2) {
      if (*(char *)(*(int *)(param_1 + 0x40) + 0x20) == '\x01') {
        if (*(char *)(*(int *)(param_1 + 0x40) + 0x14) == '\0') {
          if (param_2[3] == 0) goto LAB_000011d4;
        }
        else if (param_2[3] == 1) {
LAB_000011d4:
          *(undefined1 *)(param_1 + 0xF8) = 1;
          *(undefined1 *)(param_1 + 0xB8) = 1;
          return;
        }
      }
      iVar3 = param_1 + -0x20 + *(int *)(param_1 + 0xF4) * 8;
      *(int *)(iVar3 + 200) = *param_2;
      *(int *)(iVar3 + 0xcc) = iVar2;
      *(undefined1 *)(param_1 + 0xB8) = 1;
      *(undefined1 *)(param_1 + 0xF8) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      cVar1 = *(char *)(iVar2 + 0x20);
      bVar4 = cVar1 == '\x01';
      if (bVar4) {
        cVar1 = *(char *)(iVar2 + 0x14);
      }
      if (bVar4 && cVar1 == '\0') {
        *(int *)(iVar2 + 0x1c) = param_2[2];
        return;
      }
    }
  }
  else if (param_3 == 8) {
    iVar2 = param_2[1];
    if (*(int *)(param_1 + 0xC0) != *param_2 || *(int *)(param_1 + 0xC4) != iVar2) {
      iVar3 = param_1 + -0x20 + *(int *)(param_1 + 0xF4) * 8;
      *(int *)(iVar3 + 200) = *param_2;
      *(int *)(iVar3 + 0xcc) = iVar2;
      *(undefined1 *)(param_1 + 0xB8) = 1;
      *(undefined1 *)(param_1 + 0xF8) = 0;
    }
  }
  return;
}

