//! DllBattleVideoPlayer:0x0000689C sub_DllBattleVideoPlayer_0000689C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(...);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(...);
extern "C" void sub_DllBattleVideoPlayer_0000856C(...);
extern "C" void sub_DllBattleVideoPlayer_00008C04(...);
extern "C" void sub_DllBattleVideoPlayer_00008C80(...);
extern "C" void sub_DllBattleVideoPlayer_00008D0C(...);
extern "C" uint sub_DllBattleVideoPlayer_00009804(...);
extern "C" void sub_DllBattleVideoPlayer_00009874(...);
extern "C" void sub_DllBattleVideoPlayer_00009A78(...);
extern "C" void sub_DllBattleVideoPlayer_00009D40(...);
extern uint data_00006A44;
extern "C" undefined4 sub_DllBattleVideoPlayer_0000689C(u8 *param_1)
{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x4f8);
  sub_DllBattleVideoPlayer_0000856C(*piVar7);
  uVar5 = data_00006A44;
  *(undefined1 *)(param_1 + 0x1D) = *(undefined1 *)(param_1 + 0x205);
  bVar1 = *(byte *)(param_1 + 0x204);
  *(byte *)(param_1 + 0x1E) = bVar1;
  lVar3 = (ulonglong)(uint)bVar1 * (ulonglong)uVar5;
  uVar5 = (uint)((ulonglong)lVar3 >> 0x23);
  cVar2 = (char)((uint)((short)(ushort)bVar1 * 0xcd) >> 0xb);
  *(char *)(param_1 + 0x1F) = cVar2;
  if ((uint)bVar1 + uVar5 * -10 != 0) {
    *(char *)(param_1 + 0x1F) = cVar2 + '\x01';
  }
  iVar6 = *(byte *)(param_1 + 0x1F) + 1;
  *(char *)(param_1 + 0x1F) = (char)iVar6;
  *(undefined1 *)(param_1 + 0x20) = 0;
  sub_DllBattleVideoPlayer_00009D40(piVar7[1],iVar6,uVar5 * -5,(int)lVar3);
  sub_DllBattleVideoPlayer_00009A78
            (*piVar7,param_1 + 0x64,*(undefined1 *)(param_1 + 0x1D),*(undefined1 *)(param_1 + 0x1E),
             *(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x1F),1);
  if ((*(char *)(param_1 + 0x1E) == '\0') ||
     (*(char *)(param_1 + 0x1D) == *(char *)(param_1 + 0x1E) || *(char *)(param_1 + 0x1D) == '\n'))
  {
    uVar4 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(*piVar7 + 8));
    sub_DllBattleVideoPlayer_00009874(piVar7[1],uVar4,*(undefined1 *)(param_1 + 0x1D),0);
    sub_DllBattleVideoPlayer_00008C04(param_1,0x10000004,1);
    uVar5 = sub_DllBattleVideoPlayer_00009804(param_1,0);
    if (uVar5 < 100) {
      iVar6 = *(int *)(param_1 + uVar5 * 4 + 0x64);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      iVar6 = *(int *)(param_1 + 0x64);
    }
    sub_DllBattleVideoPlayer_00008D0C(*piVar7,iVar6,0);
    sub_DllBattleVideoPlayer_00008C80
              (*piVar7,1,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24));
  }
  else {
    uVar4 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(*piVar7 + 8),0);
    sub_DllBattleVideoPlayer_00009874(piVar7[1],uVar4,*(undefined1 *)(param_1 + 0x1D),1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar7 + 8),1,1,1,1);
    sub_DllBattleVideoPlayer_00008C04(param_1,0x10000003,1);
  }
  return 4;
}

