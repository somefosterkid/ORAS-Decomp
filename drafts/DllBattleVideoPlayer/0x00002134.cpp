//@flags: fpreg
//! DllBattleVideoPlayer:0x00002134 sub_DllBattleVideoPlayer_00002134
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000218(...);
extern "C" int sub_DllBattleVideoPlayer_00000360(int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000378(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000380(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000388(int, int);
extern "C" void sub_DllBattleVideoPlayer_00008A20(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00002134(int param_1)
{
  uint uVar5;
  
  uVar5 = 0;
  do {
    int iVar6;
    iVar6 = *(int *)(param_1 + uVar5 * 4 + 0x74);
    if (*(char *)(iVar6 + 1) == '\x01') {
      int iVar4;
      int *piVar2;
      bool bVar1;
      bVar1 = false;
      iVar4 = 10;
      piVar2 = (int *)(param_1 + 0x210);
      for (;;) {
        int *piVar8;
        int iVar7;
        iVar7 = *piVar2;
        piVar8 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        if (iVar7 == *(int *)(iVar6 + 0x20) && *piVar8 == *(int *)(iVar6 + 0x24)) {
          bVar1 = true;
        }
        iVar4 = iVar4 + -1;
          if (!(iVar4 != 0)) break;
      }
      if (!bVar1) {
        undefined8 uVar9;
        uint uVar3;
        if (uVar5 < 100) {
          iVar4 = *(int *)(param_1 + uVar5 * 4 + 0x74);
        }
        else {
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          iVar4 = *(int *)(param_1 + 0x74);
        }
        uVar9 = sub_DllBattleVideoPlayer_00000378
                          (*(undefined4 *)(param_1 + 0x70),*(undefined1 *)(iVar4 + 2));
        if ((uVar3 = (uint)uVar9) != 0) {
joined_r0x00002270:
          if (uVar3 == 7) {
            sub_DllBattleVideoPlayer_00008A20(param_1);
          }
          else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          }
          return 0;
        }
        sub_DllBattleVideoPlayer_00000380
                  (*(undefined4 *)(param_1 + 0x70),(int)((ulonglong)uVar9 >> 0x20),0,0);
        sub_DllBattleVideoPlayer_00000388(*(undefined4 *)(param_1 + 0x70),0);
        *(undefined1 *)(iVar6 + 1) = 0;
        *(undefined4 *)(iVar6 + 0x20) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0;
        *(char *)(param_1 + 0x205) = *(char *)(param_1 + 0x205) + -1;
        *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_1 + 0x205);
        if (uVar5 < 100) {
          iVar6 = *(int *)(param_1 + uVar5 * 4 + 0x74);
        }
        else {
          sub_DllBattleVideoPlayer_00000218(0, 0, 0, 0);
          iVar6 = *(int *)(param_1 + 0x74);
        }
        uVar3 = sub_DllBattleVideoPlayer_00000360
                          (*(undefined4 *)(param_1 + 0x70),*(undefined1 *)(iVar6 + 2),0);
        if (1 < uVar3) goto joined_r0x00002270;
      }
    }
    uVar5 = uVar5 + 1;
    if (99 < uVar5) {
      return 1;
    }
  } while( true );
}

