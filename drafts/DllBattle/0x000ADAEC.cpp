//@flags: fpregO2
//! DllBattle:0x000ADAEC sub_DllBattle_000ADAEC
#include "types.h"
#include "DllBattle/Unk_BattleSlotArea.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000798(...);
extern "C" int sub_DllBattle_00001790(...);
extern "C" Unk_BattleSlotEntry * sub_DllBattle_00072B00(uint param_1);
extern int data_40007AFC;
static byte sub_DllBattle_000ADAEC_body(undefined4 *param_1, u8 k0) {
  int iVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  Unk_BattleSlotEntry *pUVar6;
  Unk_BattleSlotEntry *pUVar7;
  uint uVar8;
  byte *pbVar9;
  
  pbVar9 = (byte *)((int)param_1 + 0x1783);
  bVar3 = *pbVar9;
  if ((bVar3 & 0xf0) == 0) {
    if ((bVar3 & 0xf) != 0) {
      bVar4 = 1;
    } else {
      bVar4 = bVar3 & 0xf;
    }
    return bVar4;
  }
  bVar2 = true;
  uVar8 = k0;
  do {
    if ((uVar8 < 4) && (*(char *)(uVar8 * 3 + 0x4000f3f6) != '\0')) {
      iVar1 = uVar8 * 0x1780;
      if (*(short *)(iVar1 + 0x4000ad2c) == 0) {
        iVar5 = sub_DllBattle_00000798
                          (data_40007AFC,iVar1 + 0x4000ad30,iVar1 + 0x400095b8,sub_DllBattle_00001790
                           ,8,iVar1 + 0x4000ad28);
        if (iVar5 == 0) {
          if (*(short *)(iVar1 + 0x4000ad2c) == 0) {
            bVar2 = false;
          }
        }
        else {
          *(undefined2 *)(iVar1 + 0x4000ad2a) = 8;
          *(undefined2 *)(iVar1 + 0x4000ad2c) = 1;
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  if (bVar2) {
    pUVar6 = sub_DllBattle_00072B00((uint)*(byte *)((int)param_1 + 0x1781));
    pUVar7 = pUVar6;
    if (*(short *)(pUVar6->pad_00 + 0x1774) == 0) {
      pUVar7 = (Unk_BattleSlotEntry *)0x0;
    }
    *(Unk_BattleSlotEntry * *)param_1 = pUVar7;
    uVar8 = k0;
    if (*(short *)(pUVar6->pad_00 + 0x1774) != 0) {
      uVar8 = (uint)*(ushort *)(pUVar6->pad_00 + 6000);
    }
    param_1[1] = uVar8;
    *pbVar9 = *pbVar9 & 0xf0 | 1;
    bVar3 = 1;
  }
  else {
    bVar3 = k0;
  }
  return bVar3;
}

extern "C" byte sub_DllBattle_000ADAEC(undefined4 *param_1) {
    return sub_DllBattle_000ADAEC_body(param_1, 0);
}

