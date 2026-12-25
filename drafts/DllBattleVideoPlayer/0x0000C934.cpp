//@flags: fpreg
//! DllBattleVideoPlayer:0x0000C934 sub_DllBattleVideoPlayer_0000C934
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000F050[];
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(...);
extern "C" void sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000738(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000898(...);
extern "C" int sub_DllBattleVideoPlayer_000008A0(...);
extern "C" int sub_DllBattleVideoPlayer_000008A8(...);
extern "C" int sub_DllBattleVideoPlayer_000008B0(...);
extern "C" int sub_DllBattleVideoPlayer_000008B8(...);
extern "C" void sub_DllBattleVideoPlayer_0000C934(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_44[5];
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  sub_DllBattleVideoPlayer_00000898(param_1[0x44]);
  uVar4 = 0;
  do {
    if (*(char *)((int)param_1 + uVar4 * 0xc + 6) == '\x01') {
      if ((param_1[uVar4 + 0x45] == 0) ||
         (iVar2 = sub_DllBattleVideoPlayer_000008A0(param_1[0x44]), iVar2 != 0)) {
        if (*(char *)((int)param_1 + uVar4 * 0xc + 0x12f) == 'e') {
          auStack_40[0] = *(undefined1 *)((int)param_1 + uVar4 * 0xc + 0x12e);
        }
        else if ((char)param_1[uVar4 * 3 + 0x4a] == '\0') {
          auStack_40[0] = 1;
        }
        else {
          auStack_40[0] = 0;
        }
        iStack_3c = param_1[uVar4 * 3 + 0x49];
        uStack_44[0] = 1;
        if (param_1[uVar4 + 0x45] == 0) {
          uVar3 = *(undefined4 *)(*param_1 + 8);
          uVar1 = *(undefined4 *)(*param_1 + 4);
          iVar2 = sub_DllBattleVideoPlayer_000008B0
                            (param_1[0x44],uVar1,uVar3,uVar1,uVar3,auStack_40,&uStack_44[0],0,0);
          param_1[uVar4 + 0x45] = iVar2;
        }
        else {
          iVar2 = sub_DllBattleVideoPlayer_000008A8
                            (param_1[0x44],param_1[uVar4 + 0x45],1,1,*(undefined4 *)(*param_1 + 4),
                             *(undefined4 *)(*param_1 + 8),auStack_40,0,0);
          param_1[uVar4 + 0x45] = iVar2;
          if (iVar2 == 0) {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          }
        }
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        auStack_38[0] = 3;
        uVar1 = sub_DllBattleVideoPlayer_00000210(param_1[2],1);
        uStack_34 = sub_DllBattleVideoPlayer_00000738(uVar1,*(undefined4 *)(data_DllBattleVideoPlayer_0000F050 + (uVar4 * 8)));
        sub_DllBattleVideoPlayer_000008B8(param_1[uVar4 + 0x45],auStack_38);
        *(undefined1 *)((int)param_1 + uVar4 * 0xc + 6) = 0;
        *(undefined1 *)((int)param_1 + uVar4 * 0xc + 7) = 1;
        goto LAB_0000cac8;
      }
    }
    else if (*(char *)((int)param_1 + uVar4 * 0xc + 7) == '\x01') {
LAB_0000cac8:
      iVar2 = sub_DllBattleVideoPlayer_000008A0(param_1[0x44],param_1[uVar4 + 0x45]);
      if (iVar2 != 0) {
        sub_DllBattleVideoPlayer_00000440
                  (param_1[2],1,*(undefined4 *)(data_DllBattleVideoPlayer_0000F050 + (uVar4 * 8)),
                   (char)param_1[uVar4 * 3 + 0x4b] != '\0');
        sub_DllBattleVideoPlayer_00000440(param_1[2],1,*(undefined4 *)(uVar4 * 8 + 0xf054),0);
        *(undefined1 *)((int)param_1 + uVar4 * 0xc + 0x129) = 1;
        *(undefined1 *)((int)param_1 + uVar4 * 0xc + 7) = 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (3 < uVar4) {
      return;
    }
  } while( true );
}

