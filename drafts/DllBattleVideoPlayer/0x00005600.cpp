//! DllBattleVideoPlayer:0x00005600 sub_DllBattleVideoPlayer_00005600
#include "types.h"
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_this_000013F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000180(void* p);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000260(int, int);
extern "C" int sub_DllBattleVideoPlayer_000002B0(void);
extern "C" int sub_DllBattleVideoPlayer_000002C0(void);
extern "C" int sub_DllBattleVideoPlayer_00000370(int, undefined4 * *);
extern "C" void sub_DllBattleVideoPlayer_0000887C(undefined4 * *, int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00005600(Unk_DllBattleVideoPlayer_this_000013F4 *param_1,uint param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  if (param_2 < 100) {
    pvVar1 = *(void **)(param_1->unk_78 + param_2 * 4 + -4);
  }
  else {
    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
    pvVar1 = param_1->m_74;
  }
  if (*(char *)((int)pvVar1 + 1) == '\0') {
    return 0;
  }
  puStack_28 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  sub_DllBattleVideoPlayer_0000887C(&puStack_28,0,(int)pvVar1 + 0x20);
  sub_DllBattleVideoPlayer_000002B0();
  iVar2 = sub_DllBattleVideoPlayer_000002C0();
  if (iVar2 != 0) {
    sub_DllBattleVideoPlayer_00000260((int)param_1->m_4F8 + 0x30,0x50);
    uVar6 = 0;
    puVar5 = puStack_28;
    if (puStack_24 != puStack_28) {
      do {
        uVar3 = puVar5[1];
        uVar7 = uVar6 + 1;
        puVar4 = (undefined4 *)(uVar6 * 8 + 0x30 + (int)param_1->m_4F8);
        *puVar4 = *puVar5;
        puVar4[1] = uVar3;
        while( true ) {
          puVar5 = puVar5 + 2;
          if (puStack_24 == puVar5) goto LAB_000056f4;
          uVar6 = uVar7;
          if (uVar7 < 10) break;
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        }
      } while( true );
    }
LAB_000056f4:
    iVar2 = sub_DllBattleVideoPlayer_00000370(iVar2,&puStack_28);
    if (iVar2 != 0) {
      *(undefined1 *)((int)param_1->m_4F8 + 0x29) = 1;
      if (0 < (int)puStack_24 - (int)puStack_28 >> 3) {
        for (iVar2 = (int)puStack_24 - (int)puStack_28 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        }
      }
      sub_DllBattleVideoPlayer_00000180(puStack_28);
      return 1;
    }
  }
  if (0 < (int)puStack_24 - (int)puStack_28 >> 3) {
    for (iVar2 = (int)puStack_24 - (int)puStack_28 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    }
  }
  sub_DllBattleVideoPlayer_00000180(puStack_28);
  return 0;
}

