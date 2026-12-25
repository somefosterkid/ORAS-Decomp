//! DllBattleVideoPlayer:0x0000B1DC sub_DllBattleVideoPlayer_0000B1DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(int, int);
extern "C" void sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000480(int, int);
extern "C" int sub_DllBattleVideoPlayer_000004C8(...);
extern "C" uint sub_DllBattleVideoPlayer_00007D58(int param_1,int param_2);
extern "C" void sub_DllBattleVideoPlayer_00007DC8(int param_1,int param_2,uint param_3,int param_4);
extern "C" void sub_DllBattleVideoPlayer_00008C04(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_DllBattleVideoPlayer_00008D0C(int param_1,int param_2,int param_3);
extern "C" void sub_DllBattleVideoPlayer_000099B8(int param_1,undefined4 param_2,uint param_3);
extern "C" void sub_DllBattleVideoPlayer_00009D40(int param_1);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000B1DC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x4f8);
  iVar2 = piVar5[9];
  if (iVar2 == 0) {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,3,1,1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,1,1,1);
    iVar2 = *piVar5;
    *(undefined1 *)(iVar2 + 0x14) = 0;
    sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar2 + 0x10), 0);
    iVar2 = piVar5[5];
    if ((iVar2 == 4) || (iVar2 == 3)) {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,7,1,1);
      piVar5[9] = 1;
    }
    else {
      if (iVar2 != 2 && iVar2 != 1) {
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        return 8;
      }
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,0xb,1,1);
      piVar5[9] = 2;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar5 + 8),0,7,param_4,param_4);
    if (iVar2 != 0) {
      bVar1 = *(char *)(param_1 + 0x20) + 1;
      *(byte *)(param_1 + 0x20) = bVar1;
      if ((uVar3 = (uint)*(byte *)(param_1 + 0x2e) + (uint)bVar1 * -10) <= 0xA) {
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 10;
      }
      sub_DllBattleVideoPlayer_00007DC8(*piVar5,param_1 + 0x10 + (uint)bVar1 * 0x28 + 100,uVar3,0);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,10,1,1);
      piVar5[9] = 3;
    }
  }
  else if (iVar2 == 2) {
    iVar2 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar5 + 8),0,0xb,param_4,param_4);
    if (iVar2 != 0) {
      bVar1 = *(char *)(param_1 + 0x20) - 1;
      *(byte *)(param_1 + 0x20) = bVar1;
      uVar3 = (uint)*(byte *)(param_1 + 0x2e) + (uint)bVar1 * -10;
      if (uVar3 <= 0xA) {
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 10;
      }
      sub_DllBattleVideoPlayer_00007DC8(*piVar5,param_1 + 0x10 + (uint)bVar1 * 0x28 + 100,uVar3,0);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,6,1,1);
      piVar5[9] = 3;
    }
  }
  else if (((iVar2 == 3) &&
           (iVar2 = sub_DllBattleVideoPlayer_000004C8
                              (*(undefined4 *)(*piVar5 + 8),0,6,param_4,param_4), iVar2 != 0)) &&
          (iVar2 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar5 + 8),0,10), iVar2 != 0)
          ) {
    if (*(char *)(param_1 + 0x20) != '\0') {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,2,1,1);
    }
    if ((uint)*(byte *)(param_1 + 0x20) != *(byte *)(param_1 + 0x1F) - 1) {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar5 + 8),0,4,1,1);
    }
    uVar3 = sub_DllBattleVideoPlayer_00007D58(param_1,(uint)*(byte *)(param_1 + 0x20) * 10);
    if (uVar3 < 100) {
      uVar4 = *(undefined4 *)(param_1 + uVar3 * 4 + 0x64);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      uVar4 = *(undefined4 *)(param_1 + 0x64);
    }
    sub_DllBattleVideoPlayer_00008D0C(*piVar5,uVar4,0);
    *(char *)(param_1 + 0x22) = *(char *)(param_1 + 0x20) * '\n';
    sub_DllBattleVideoPlayer_00009D40(piVar5[1]);
    uVar3 = (uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x20) * -10;
    if (uVar3 <= 0xA) {
      if ((int)uVar3 < 0) {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 10;
    }
    uVar4 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(*piVar5 + 8),0);
    sub_DllBattleVideoPlayer_000099B8(piVar5[1],uVar4,uVar3);
    sub_DllBattleVideoPlayer_00008C04(param_1,0x10000004,1);
    piVar5[9] = 0;
    return 8;
  }
  return 10;
}

