//! DllBattleVideoPlayer:0x0000B610 sub_DllBattleVideoPlayer_0000B610
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleVideoPlayer_00000180(void* p);
extern "C" undefined4 * sub_DllBattleVideoPlayer_000001A0(u32 size);
extern "C" undefined1 * sub_DllBattleVideoPlayer_000074BC(undefined4 *param_1,int param_2,char *param_3);
extern "C" void sub_DllBattleVideoPlayer_000075EC(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4);
extern "C" undefined1 * sub_DllBattleVideoPlayer_0000DD14(int *param_1,undefined1 *param_2,undefined1 *param_3);
extern undefined4 data_0000B860;
extern "C" void sub_DllBattleVideoPlayer_0000B610(u8 *param_1,int *param_2,undefined4 param_3,undefined1 **param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5; undefined4 *uVar5_p;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 **ppuStack_24;
  undefined1 auStack_20 [12];
  
  *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x29) = 0;
  if (*param_2 != param_2[1]) {
    uStack_50 = 0;
    uStack_4f = (undefined1)*param_2;
    puStack_68 = (undefined4 *)0x0;
    puStack_58 = (undefined1 *)0x0;
    puStack_54 = (undefined1 *)0x0;
    puStack_5c = (undefined1 *)0x0;
    puStack_60 = (undefined1 *)0x0;
    puStack_64 = (undefined1 *)0x0;
    puVar4 = (undefined4 *)sub_DllBattleVideoPlayer_000001A0(0xc);
    uVar5_p = sub_DllBattleVideoPlayer_000001A0(0x700);
    ((undefined4 * *)puVar4)[2] = uVar5_p;
    *(undefined4 * *)puVar4 = puStack_68;
    puVar4[1] = 0x20;
    puStack_34 = (undefined1 *)puVar4[2];
    puStack_5c = puStack_34 + 0x700;
    puStack_60 = puStack_34 + 0x38;
    *(undefined4 *)(puStack_34 + 8) = 0;
    *(undefined4 *)(puStack_34 + 0xc) = 0;
    *puStack_34 = 0;
    *(undefined4 *)(puStack_34 + 4) = 0;
    *(undefined1 **)(puStack_34 + 8) = puStack_34;
    *(undefined1 **)(puStack_34 + 0xc) = puStack_34;
    puVar7 = (undefined1 *)*param_2;
    puStack_68 = puVar4;
    puStack_58 = puStack_34;
    if (&puStack_68 != (undefined4 **)puVar7) {
      param_4 = &puStack_48;
      uStack_4c = *(undefined4 *)(puStack_34 + 8);
      puStack_48 = puStack_34;
      sub_DllBattleVideoPlayer_000075EC(auStack_44,&puStack_68,&uStack_4c);
      iVar6 = sub_DllBattleVideoPlayer_0000DD14
                        (&puStack_68,*(undefined4 *)(*(int *)(puVar7 + 0x10) + 4),puStack_58);
      *(int *)(puStack_58 + 4) = iVar6;
      if (iVar6 == 0) {
        *(undefined1 **)(puStack_58 + 8) = puStack_58;
        *(undefined1 **)(puStack_58 + 0xc) = puStack_58;
      }
      else {
        iVar3 = *(int *)(iVar6 + 8);
        while (iVar1 = iVar3, iVar1 != 0) {
          iVar6 = iVar1;
          iVar3 = *(int *)(iVar1 + 8);
        }
        *(int *)(puStack_58 + 8) = iVar6;
        iVar6 = *(int *)(puStack_58 + 4);
        for (iVar3 = *(int *)(*(int *)(puStack_58 + 4) + 0xc); iVar3 != 0;
            iVar3 = *(int *)(iVar3 + 0xc)) {
          iVar6 = iVar3;
        }
        *(int *)(puStack_58 + 0xc) = iVar6;
      }
      puStack_34 = *(undefined1 **)(puVar7 + 0x14);
      puStack_54 = puStack_34;
    }
    uVar5 = data_0000B860;
    puStack_48 = (undefined1 *)((uint)puStack_48 & 0xffffff00);
    uStack_40 = data_0000B860;
    ppuStack_24 = param_4;
    puStack_34 = (undefined1 *)sub_DllBattleVideoPlayer_000074BC(auStack_20,&puStack_68,&puStack_48)
    ;
    puStack_48 = (undefined1 *)((u32)(puStack_48._1_3_) << 8 | (u32)(u8)(1));
    uStack_40 = uVar5;
    uStack_30 = 0x20;
    puStack_38 = (undefined1 *)&puStack_68;
    ppuStack_24 = param_4;
    sub_DllBattleVideoPlayer_000074BC(auStack_20,&puStack_68,&puStack_48);
    if (puStack_58 != (undefined1 *)0x0) {
      puStack_48 = puStack_58;
      uStack_4c = *(undefined4 *)(puStack_58 + 8);
      sub_DllBattleVideoPlayer_000075EC(auStack_44,&puStack_68,&uStack_4c,&puStack_48);
      *(undefined1 **)(puStack_58 + 0xc) = puStack_64;
      puStack_64 = puStack_58;
      piVar2 = puStack_68;
      while (piVar2 != (int *)0x0) {
        puStack_68 = (undefined4 *)*piVar2;
        sub_DllBattleVideoPlayer_00000180(piVar2[2]);
        sub_DllBattleVideoPlayer_00000180(piVar2);
        piVar2 = puStack_68;
      }
    }
  }
  return;
}

