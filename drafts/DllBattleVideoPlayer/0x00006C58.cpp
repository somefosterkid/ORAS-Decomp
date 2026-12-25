//@flags: fpreg
//! DllBattleVideoPlayer:0x00006C58 sub_DllBattleVideoPlayer_00006C58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000498(int, int, int, s32);
extern "C" undefined1 sub_DllBattleVideoPlayer_000004A0(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_000004A8(int);
extern "C" int sub_DllBattleVideoPlayer_000004B0(int, int, int);
extern "C" int sub_DllBattleVideoPlayer_000004B8(int);
extern "C" int sub_DllBattleVideoPlayer_000004C0(int, int);
extern "C" int sub_DllBattleVideoPlayer_000006D0(int, int, int, int, int, int);
extern "C" uint sub_DllBattleVideoPlayer_00007D58(...);
extern "C" int sub_DllBattleVideoPlayer_000084A8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00008AA8(...);
extern "C" uint sub_DllBattleVideoPlayer_00008B6C(...);
extern "C" void sub_DllBattleVideoPlayer_00008D0C(int, int, int, s32);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000D554(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00006C58(u8 *param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  int *piVar6;
  int iVar7;



  undefined4 in_lr;
  
  piVar6 = *(int **)(param_1 + 0x4f8);
  uVar2 = sub_DllBattleVideoPlayer_0000D554(piVar6[1]);
  switch(uVar2) {
  case 0:
    break;
  case 1:
    if (*(char *)(param_1 + 0x20) != '\0') {
      sub_DllBattleVideoPlayer_00000498(0x6002EU,0,0xffffffff, 0);
      iVar7 = sub_DllBattleVideoPlayer_000084A8(piVar6[1],0x10000000);
      iVar5 = 1;
      goto code_r0x00008454;
    }
    break;
  case 2:
  case 4:
code_r0x00006fac:
    iVar7 = *(int *)(param_1 + 0x4f8);
    *(undefined4 *)(iVar7 + 0x14) = uVar2;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    return 10;
  case 3:
    if ((uint)*(byte *)(param_1 + 0x20) != *(byte *)(param_1 + 0x2f) - 1) {
      sub_DllBattleVideoPlayer_00000498(0x6002EU,0,0xffffffff, 0);
      iVar7 = sub_DllBattleVideoPlayer_000084A8(piVar6[1],0x10000001);
      iVar5 = 3;
      goto code_r0x00008454;
    }
    break;
  case 5:
    uVar1 = sub_DllBattleVideoPlayer_000004A0(*(undefined4 *)(piVar6[1] + 0x20));
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    iVar7 = *piVar6;
    iVar5 = piVar6[1];
    uVar2 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar5 + 0x20));
    uVar2 = sub_DllBattleVideoPlayer_00008AA8(iVar5,uVar2);
    uVar4 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(iVar7 + 8),0);
    sub_DllBattleVideoPlayer_000004B0(*(undefined4 *)(iVar7 + 0x10),uVar4,uVar2);
    *(char *)(param_1 + 0x32) = *(char *)(param_1 + 0x21) + *(char *)(param_1 + 0x20) * '\n';
    uVar3 = sub_DllBattleVideoPlayer_00007D58(param_1, 0);
    if (uVar3 < 100) {
      uVar2 = *(undefined4 *)(param_1 + uVar3 * 4 + 0x64);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      uVar2 = *(undefined4 *)(param_1 + 0x64);
    }
    sub_DllBattleVideoPlayer_00008D0C(*piVar6,uVar2,0, 0);
    sub_DllBattleVideoPlayer_00000498(0x60004U,0,0xffffffff, 0);
    break;
  case 6:
    return 9;
  case 7:
  case 8:
    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
    break;
  case 9:
    iVar7 = sub_DllBattleVideoPlayer_000004B8(*(undefined4 *)(piVar6[1] + 0x1c));
    if ((iVar7 + 0xeffffffcU < 10) &&
       (uVar3 = sub_DllBattleVideoPlayer_00008B6C(piVar6[1],iVar7),
       *(byte *)(param_1 + 0x21) != uVar3)) {
      *(char *)(param_1 + 0x21) = (char)uVar3;
      iVar5 = piVar6[1];
      uVar1 = sub_DllBattleVideoPlayer_00008B6C(iVar5,iVar7);
      sub_DllBattleVideoPlayer_000004C0(*(undefined4 *)(iVar5 + 0x20),uVar1);
      iVar5 = *piVar6;
      uVar2 = sub_DllBattleVideoPlayer_00008AA8(piVar6[1],iVar7);
      uVar4 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(iVar5 + 8),0);
      sub_DllBattleVideoPlayer_000004B0(*(undefined4 *)(iVar5 + 0x10),uVar4,uVar2);
      *(char *)(param_1 + 0x32) = *(char *)(param_1 + 0x21) + *(char *)(param_1 + 0x20) * '\n';
      uVar3 = sub_DllBattleVideoPlayer_00007D58(param_1, 0);
      if (uVar3 < 100) {
        uVar2 = *(undefined4 *)(param_1 + uVar3 * 4 + 0x64);
      }
      else {
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        uVar2 = *(undefined4 *)(param_1 + 0x64);
      }
      sub_DllBattleVideoPlayer_00008D0C(*piVar6,uVar2,0, 0);
    }
    break;
  case 10:
    sub_DllBattleVideoPlayer_00000498(0x60001U,0,0xffffffff, 0);
    iVar7 = piVar6[1];
    uVar2 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar7 + 0x20));
    iVar7 = sub_DllBattleVideoPlayer_000084A8(iVar7,uVar2);
    iVar5 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(piVar6[1] + 0x20));
    iVar5 = iVar5 + -0xffffff9;
code_r0x00008454:
    piVar6 = *(int **)(param_1 + 0x4f8);
    iVar7 = iVar7 + 199;
    piVar6[5] = iVar5;
    iVar5 = *piVar6;
    sub_DllBattleVideoPlayer_000006D0
              (*(undefined4 *)(iVar5 + 8),0,iVar7,0,0xb,in_lr);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(iVar5 + 8),0,iVar7,1,1);
    piVar6[6] = iVar7;
    return 0xb;
  default:
    switch(uVar2) {
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      return 4;
    case 1:
    case 3:
      goto code_r0x00006fac;
    default:
      iVar7 = *(int *)(param_1 + 0x4f8);
      *(undefined4 *)(iVar7 + 0x24) = 0;
      uVar1 = sub_DllBattleVideoPlayer_00007D58(param_1,*(undefined1 *)(param_1 + 0x32));
      *(undefined1 *)(iVar7 + 0x28) = uVar1;
      return 0x11;
    }
  }
  return 8;
}

