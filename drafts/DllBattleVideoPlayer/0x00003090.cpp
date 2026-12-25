//! DllBattleVideoPlayer:0x00003090 sub_DllBattleVideoPlayer_00003090
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000208(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000230(...);
extern "C" int sub_DllBattleVideoPlayer_00000498(...);
extern "C" undefined1 sub_DllBattleVideoPlayer_000004A0(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_000004A8(int);
extern "C" int sub_DllBattleVideoPlayer_000004B0(int, int, int);
extern "C" int sub_DllBattleVideoPlayer_000004B8(int);
extern "C" int sub_DllBattleVideoPlayer_000004C0(int, int);
extern "C" int sub_DllBattleVideoPlayer_000006D0(int, int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_000084A8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00008AA8(...);
extern "C" uint sub_DllBattleVideoPlayer_00008B6C(...);
extern "C" void sub_DllBattleVideoPlayer_00008C80(int, int, int, int);
extern "C" void sub_DllBattleVideoPlayer_00008D0C(int, int, int);
extern "C" uint sub_DllBattleVideoPlayer_00009804(u8 *, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000D554(...);
#include "DllBox/sub_DllBox_0000D168.h"
#include "DllBox/Unk_sub_DllBox_0000D15C_Arg0_50.h"
#include "DllBox/Unk_sub_DllBox_0000D15C_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;
extern "C" undefined4 sub_DllBattleVideoPlayer_00003090(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  int *piVar7;
  undefined4 *puVar8;
  int iVar9;

  int iVar10;


  undefined4 in_lr;
  
  piVar7 = *(int **)(param_1 + 0x4f8);
  uVar3 = sub_DllBattleVideoPlayer_0000D554(piVar7[1]);
  switch(uVar3) {
  case 0:
    break;
  case 1:
    { u8 *sb0 = param_1 + 0x20; if ((*(char *)(sb0 + 0x20) != '\0') &&
       ((*(char *)(sb0 + 0x20) != '\x01' ||
        (iVar10 = sub_DllBattleVideoPlayer_00000208
                            (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24)), iVar10 != 0)))) {
      sub_DllBattleVideoPlayer_00000498(0x6002EU,0,0xffffffff,0,param_4);
      iVar9 = sub_DllBattleVideoPlayer_000084A8(piVar7[1],0x10000000);
      iVar10 = 1;
code_r0x00008454:
      piVar7 = *(int **)(sb0 + 0x4D8);
      iVar9 = iVar9 + 199;
      piVar7[5] = iVar10;
      iVar10 = *piVar7;
      sub_DllBattleVideoPlayer_000006D0
                (*(undefined4 *)(iVar10 + 8),0,iVar9,0,5,in_lr);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(iVar10 + 8),0,iVar9,1,1);
      piVar7[6] = iVar9;
      return 5;
    }
    break;
  case 2:
  case 4:
    puVar8 = *(undefined4 **)(sb0 + 0x4D8);
    sub_DllBattleVideoPlayer_00008C80(*puVar8,0,0,0);
    puVar8[5] = uVar3;
    puVar8[9] = 0;
    return 6;
  case 3:
    if ((uint)*(byte *)(sb0 + 0x20) != *(byte *)(sb0 + 0xF) - 1) {
      sub_DllBattleVideoPlayer_00000498(0x6002EU,0,0xffffffff,0,param_4);
      iVar9 = sub_DllBattleVideoPlayer_000084A8(piVar7[1],0x10000001);
      iVar10 = 3;
      goto code_r0x00008454;
    }
    break;
  case 5:
    uVar2 = sub_DllBattleVideoPlayer_000004A0(*(undefined4 *)(piVar7[1] + 0x20));
    *(undefined1 *)(sb0 + 0x21) = uVar2;
    iVar10 = *piVar7;
    iVar9 = piVar7[1];
    uVar3 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar9 + 0x20));
    uVar3 = sub_DllBattleVideoPlayer_00008AA8(iVar9,uVar3);
    uVar5 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(iVar10 + 8),0);
    sub_DllBattleVideoPlayer_000004B0(*(undefined4 *)(iVar10 + 0x20),uVar5,uVar3);
    if (*(byte *)(sb0 + 0x20) == 0) {
      iVar10 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(piVar7[1] + 0x20));
      if (iVar10 == 0x10000002 || iVar10 == 0x10000003) {
        sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar7 + 8),1,1,1,1);
        uVar6 = 0;
        iVar10 = *piVar7;
        uVar3 = uVar6;
        uVar5 = uVar6;
      }
      else {
        uVar4 = sub_DllBattleVideoPlayer_00009804(param_1,*(undefined1 *)(sb0 + 0x21));
        if (uVar4 < 100) {
          iVar9 = *(int *)(param_1 + uVar4 * 4 + 0x64);
        }
        else {
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          iVar9 = *(int *)(sb0 + 0x64);
        }
        sub_DllBattleVideoPlayer_00008D0C(*piVar7,iVar9,0);
        iVar10 = *piVar7;
        uVar6 = 1;
        uVar3 = *(undefined4 *)(iVar9 + 0x20);
        uVar5 = *(undefined4 *)(iVar9 + 0x24);
      }
      sub_DllBattleVideoPlayer_00008C80(iVar10,uVar6,uVar3,uVar5);
    }
    else {
      uVar4 = (uint)*(byte *)(sb0 + 0x21) + (*(byte *)(sb0 + 0x20) - 1) * 10;
      if (uVar4 < 100) {
        uVar3 = *(undefined4 *)(param_1 + uVar4 * 4 + 0x64);
      }
      else {
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        uVar3 = *(undefined4 *)(sb0 + 0x64);
      }
      sub_DllBattleVideoPlayer_00008D0C(*piVar7,uVar3,0);
    }
    sub_DllBattleVideoPlayer_00000498(0x60004U,0,0xffffffff);
    break;
  case 6:
    *(undefined4 *)(sb0 + 0x4) = 0x19;
    sub_DllBattleVideoPlayer_00000230(2,0,8);
    *(undefined4 *)(sb0 + 0x8) = 1;
    return 2;
  case 7:
    *(undefined4 *)(sb0 + 0x4) = 0x15;
    sub_DllBattleVideoPlayer_00000230(2,0,8);
    *(undefined4 *)(sb0 + 0x8) = 1;
    return 2;
  case 8:
    *(undefined1 *)(sb0 + 0x12) = 0;
    *(undefined4 *)(*(int *)(sb0 + 0x4D8) + 0x24) = 0;
    return 7;
  case 9:
    iVar10 = sub_DllBattleVideoPlayer_000004B8(*(undefined4 *)(piVar7[1] + 0x1c));
    if (((iVar10 + 0xeffffffcU < 10) || (iVar10 == 0x10000002 || iVar10 == 0x10000003)) &&
       (uVar4 = sub_DllBattleVideoPlayer_00008B6C(piVar7[1],iVar10),
       *(byte *)(sb0 + 0x21) != uVar4)) {
      *(char *)(sb0 + 0x21) = (char)uVar4;
      iVar9 = piVar7[1];
      uVar2 = sub_DllBattleVideoPlayer_00008B6C(iVar9,iVar10);
      sub_DllBattleVideoPlayer_000004C0(*(undefined4 *)(iVar9 + 0x20),uVar2);
      iVar9 = *piVar7;
      uVar3 = sub_DllBattleVideoPlayer_00008AA8(piVar7[1],iVar10);
      uVar5 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(iVar9 + 8),0);
      sub_DllBattleVideoPlayer_000004B0(*(undefined4 *)(iVar9 + 0x10),uVar5,uVar3);
      if (*(byte *)(sb0 + 0x20) == 0) {
        if (iVar10 == 0x10000002 || iVar10 == 0x10000003) {
          sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar7 + 8),1,1,1,1);
          uVar6 = 0;
          iVar10 = *piVar7;
          uVar3 = uVar6;
          uVar5 = uVar6;
        }
        else {
          uVar4 = sub_DllBattleVideoPlayer_00009804(param_1,*(undefined1 *)(sb0 + 0x21));
          if (uVar4 < 100) {
            iVar9 = *(int *)(param_1 + uVar4 * 4 + 0x64);
          }
          else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
            iVar9 = *(int *)(sb0 + 0x64);
          }
          sub_DllBattleVideoPlayer_00008D0C(*piVar7,iVar9,0);
          iVar10 = *piVar7;
          uVar6 = 1;
          uVar3 = *(undefined4 *)(iVar9 + 0x20);
          uVar5 = *(undefined4 *)(iVar9 + 0x24);
        }
        sub_DllBattleVideoPlayer_00008C80(iVar10,uVar6,uVar3,uVar5);
      }
      else {
        uVar4 = (uint)*(byte *)(sb0 + 0x21) + (*(byte *)(sb0 + 0x20) - 1) * 10;
        if (uVar4 < 100) {
          uVar3 = *(undefined4 *)(param_1 + uVar4 * 4 + 0x64);
        }
        else {
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          uVar3 = *(undefined4 *)(sb0 + 0x64);
        }
        sub_DllBattleVideoPlayer_00008D0C(*piVar7,uVar3,0);
      }
    }
    break;
  case 10:
    if (*(char *)(*piVar7 + 0x14) != '\0') {
      sub_DllBattleVideoPlayer_00000498(0x60001U,0,0xffffffff,0,param_4);
      iVar10 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(piVar7[1] + 0x20));
      if (iVar10 == 0x10000002) {
        iVar10 = piVar7[1];
        uVar3 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar10 + 0x20));
        iVar9 = sub_DllBattleVideoPlayer_000084A8(iVar10,uVar3);
        iVar10 = 7;
      }
      else {
        iVar9 = piVar7[1];
        if (iVar10 == 0x10000003) {
          uVar3 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar9 + 0x20));
          iVar9 = sub_DllBattleVideoPlayer_000084A8(iVar9,uVar3);
          iVar10 = 8;
        }
        else {
          uVar3 = sub_DllBattleVideoPlayer_000004A8(*(undefined4 *)(iVar9 + 0x20));
          iVar9 = sub_DllBattleVideoPlayer_000084A8(iVar9,uVar3);
          iVar10 = iVar10 + -0xffffff9;
        }
      }
      goto code_r0x00008454;
    }
    break;
  default:
    switch(uVar3) {
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
    case 9:
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      return 4;
    case 1:
    case 3:
      puVar8 = *(undefined4 **)(sb0 + 0x4D8);
      sub_DllBattleVideoPlayer_00008C80(*puVar8,0,0,0);
      puVar8[5] = uVar3;
      puVar8[9] = 0;
      return 6;
    case 7:
      *(undefined4 *)(sb0 + 0x4) = 0x15;
      sub_DllBattleVideoPlayer_00000230(2,0,8,0,in_lr);
      *(undefined4 *)(sb0 + 0x8) = 1;
      return 2;
    case 8:
      *(undefined1 *)(sb0 + 0x12) = 0;
      *(undefined4 *)(*(int *)(sb0 + 0x4D8) + 0x24) = 0;
      return 7;
    }
    iVar10 = *(int *)(sb0 + 0x4D8);
    if (*(char *)(sb0 + 0x20) == '\0') {
      cVar1 = sub_DllBattleVideoPlayer_00009804(param_1,*(undefined1 *)(sb0 + 0x21));
    }
    else {
      cVar1 = *(char *)(sb0 + 0x21) + (*(char *)(sb0 + 0x20) + -1) * '\n';
    }
    *(char *)(sb0 + 0x12) = cVar1; }
    *(undefined4 *)(iVar10 + 0x24) = 0;
    return 0xc;
  }
  return 4;
}

