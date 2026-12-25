//! DllBattleVideoPlayer:0x000022B4 sub_DllBattleVideoPlayer_000022B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_000001B8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C0(int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C8(int);
extern "C" int sub_DllBattleVideoPlayer_000001D0(...);
extern "C" int sub_DllBattleVideoPlayer_000001D8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001E0(...);
extern "C" int sub_DllBattleVideoPlayer_000001E8(...);
extern "C" int sub_DllBattleVideoPlayer_000001F0(...);
extern "C" int sub_DllBattleVideoPlayer_000001F8(...);
extern "C" int sub_DllBattleVideoPlayer_00000200(...);
extern "C" int sub_DllBattleVideoPlayer_00000390(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000398(...);
extern "C" int sub_DllBattleVideoPlayer_000003A0(...);
extern "C" int sub_DllBattleVideoPlayer_000003A8(int, int);
extern u8 data_0000F800[];
static inline undefined4 ihget_oPlayer_000022B4_0_c(u8 * p) { return *(undefined4 *)(p + 0x500); }
static inline undefined4 ihget_oPlayer_000022B4_1_c(u8 * p) { return *(undefined4 *)(p + 0x504); }
static inline undefined4 ihget_oPlayer_000022B4_2_c(u8 * p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_oPlayer_000022B4_3_c(int p) { return *(undefined4 *)(p + 8); }
static void sub_DllBattleVideoPlayer_000022B4_body(u8 *param_1, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_54 [7];
  uint auStack_38 [3];
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  piVar6 = *(int **)(param_1 + 0x4f8);
  iVar1 = sub_DllBattleVideoPlayer_000001B8(0x28,ihget_oPlayer_000022B4_0_c(param_1),1);
  iVar4 = k0;
  if (iVar1 != 0) {
    uVar2 = sub_DllBattleVideoPlayer_000001C0(*(undefined4 *)(*piVar6 + 8),1);
    uVar3 = sub_DllBattleVideoPlayer_000001C8(*(undefined4 *)(*piVar6 + 8));
    iVar4 = sub_DllBattleVideoPlayer_000001D0
                      (iVar1,ihget_oPlayer_000022B4_0_c(param_1),ihget_oPlayer_000022B4_1_c(param_1),
                       ihget_oPlayer_000022B4_2_c(param_1),*(undefined4 *)(*piVar6 + 4),uVar3,k0,uVar2,1,
                       k0,1,k0,k0);
  }
  piVar6[3] = iVar4;
  uStack_54[0] = *(undefined4 *)(data_0000F800 + 0x34);
  uStack_54[1] = *(undefined4 *)(data_0000F800 + 0x38);
  uStack_54[2] = *(undefined4 *)(data_0000F800 + 0x3c);
  uStack_54[3] = *(undefined4 *)(data_0000F800 + 0x40);
  uStack_54[4] = *(undefined4 *)(data_0000F800 + 0x44);
  uStack_54[5] = *(undefined4 *)(data_0000F800 + 0x48);
  uStack_54[6] = *(undefined4 *)(data_0000F800 + 0x4c);
  iVar1 = sub_DllBattleVideoPlayer_000001B8(0x3c,ihget_oPlayer_000022B4_0_c(param_1),1);
  if (iVar1 != 0) {
    iVar4 = sub_DllBattleVideoPlayer_000001D8(iVar1,ihget_oPlayer_000022B4_0_c(param_1),uStack_54);
  } else {
    iVar4 = k0;
  }
  piVar6[2] = iVar4;
  uVar5 = k0;
  auStack_38[1] = k0;
  do {
    uStack_2c = uVar5 == 2;
    iVar4 = *piVar6;
    auStack_38[0] = uVar5;
    auStack_38[2] = uVar5;
    uStack_2b = uStack_2c;
    uVar2 = sub_DllBattleVideoPlayer_000001E0(ihget_oPlayer_000022B4_3_c(iVar4),k0);
    if (uVar5 == 2) {
      sub_DllBattleVideoPlayer_000001E8(ihget_oPlayer_000022B4_3_c(iVar4),uVar2,0x21);
    }
    else if ((uVar5 == 1) && ((*(char *)&piVar6[0x32]) == '\x01' || (*(char *)&piVar6[0x32]) == '\x02')) {
      uVar3 = sub_DllBattleVideoPlayer_000001E0(ihget_oPlayer_000022B4_3_c(iVar4),1);
      sub_DllBattleVideoPlayer_00000398(ihget_oPlayer_000022B4_3_c(iVar4),k0,*(short *)(piVar6 + 0x96),4,k0,1);
      sub_DllBattleVideoPlayer_000003A0(ihget_oPlayer_000022B4_3_c(iVar4),uVar3,0x27);
      sub_DllBattleVideoPlayer_000003A8(uVar2,uVar3);
    }
    else {
      sub_DllBattleVideoPlayer_00000390(uVar2,(int)piVar6 + uVar5 * 0x1a + 0x1b4);
    }
    sub_DllBattleVideoPlayer_000001F0(piVar6[2],auStack_38,uVar2);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  sub_DllBattleVideoPlayer_000001F8(piVar6[3],piVar6[2]);
  sub_DllBattleVideoPlayer_00000200(piVar6[3],1,10);
  return;
}

extern "C" void sub_DllBattleVideoPlayer_000022B4(u8 *param_1) {
    sub_DllBattleVideoPlayer_000022B4_body(param_1, 0);
}

