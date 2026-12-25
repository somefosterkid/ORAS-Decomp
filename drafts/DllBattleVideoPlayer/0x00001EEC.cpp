//! DllBattleVideoPlayer:0x00001EEC sub_DllBattleVideoPlayer_00001EEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000180(...);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000260(...);
extern "C" int sub_DllBattleVideoPlayer_000002B0(...);
extern "C" int sub_DllBattleVideoPlayer_000002C0(...);
extern "C" int sub_DllBattleVideoPlayer_00000368(...);
extern "C" int sub_DllBattleVideoPlayer_00000370(...);
extern "C" void sub_DllBattleVideoPlayer_0000887C(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00001EEC(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int aiStack_70 [21];
  
  sub_DllBattleVideoPlayer_00000368(aiStack_70,0x50, 0);
  uVar7 = 0;
  uVar8 = 0;
  do {
    iVar2 = param_1 + 0x10 + uVar7 * 0x10;
    uVar9 = uVar8;
    if (*(char *)(iVar2 + 0x1f8) == '\x01') {
      uVar4 = 0;
      { int sb1 = iVar2 + 0x200; iVar3 = *(int *)(sb1 + 0x4);
      do {
        iVar5 = *(int *)(param_1 + uVar4 * 4 + 0x74);
        if (*(int *)(iVar5 + 0x20) == *(int *)(sb1 + 0x0) && *(int *)(iVar5 + 0x24) == iVar3) {
          if (*(char *)(iVar5 + 1) == '\0') {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          }
          goto LAB_00001f94;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 100);
      uVar9 = uVar8 + 1 & 0xff;
      aiStack_70[uVar8 * 2] = *(int *)(sb1 + 0x0); }
      aiStack_70[uVar8 * 2 + 1] = iVar3;
    }
LAB_00001f94:
    uVar7 = uVar7 + 1;
    uVar8 = uVar9;
  } while (uVar7 < 10);
  if (uVar9 == 0) {
    return 1;
  }
  iVar2 = 0;
  piStack_80 = (int *)0x0;
  piStack_7c = (int *)0x0;
  piStack_78 = (int *)0x0;
  do {
    if (piStack_7c == piStack_78) {
      sub_DllBattleVideoPlayer_0000887C(&piStack_80,piStack_7c,aiStack_70 + iVar2 * 2, 0);
      piVar6 = piStack_7c;
    }
    else {
      piVar6 = piStack_7c + 2;
      if (piStack_7c != (int *)0x0) {
        iVar3 = aiStack_70[iVar2 * 2 + 1];
        *piStack_7c = aiStack_70[iVar2 * 2];
        piStack_7c[1] = iVar3;
      }
    }
    piStack_7c = piVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)uVar9);
  sub_DllBattleVideoPlayer_000002B0();
  if ((iVar2 = sub_DllBattleVideoPlayer_000002C0()) != 0) {
    { int sb0 = param_1 + 0x200; sub_DllBattleVideoPlayer_00000260(*(int *)(sb0 + 0x2F8) + 0x30,0x50);
    uVar8 = 0;
    piVar6 = piStack_80;
    if (piStack_7c != piStack_80) {
      do {
        iVar3 = piVar6[1];
        piVar1 = (int *)(*(int *)(sb0 + 0x2F8) + uVar8 * 8 + 0x30);
        uVar8 = uVar8 + 1;
        *piVar1 = *piVar6;
        piVar1[1] = iVar3;
        while( true ) {
          piVar6 = piVar6 + 2;
          if (piStack_7c == piVar6) goto LAB_000020a0;
          if (uVar8 < 10) break;
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        }
      } while( true );
    }
LAB_000020a0:
    iVar2 = sub_DllBattleVideoPlayer_00000370(iVar2,&piStack_80);
    if (iVar2 != 0) {
      *(undefined1 *)(*(int *)(sb0 + 0x2F8) + 0x29) = 1;
      if (0 < (int)piStack_7c - (int)piStack_80 >> 3) {
        for (iVar2 = (int)piStack_7c - (int)piStack_80 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        }
      }
      sub_DllBattleVideoPlayer_00000180(piStack_80);
      return 1;
    } }
  }
  if (0 < (int)piStack_7c - (int)piStack_80 >> 3) {
    for (iVar2 = (int)piStack_7c - (int)piStack_80 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    }
  }
  sub_DllBattleVideoPlayer_00000180(piStack_80);
  return 0;
}

