//@flags: fpreg
//! DllBattleVideoPlayer:0x000036EC sub_DllBattleVideoPlayer_000036EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000FDC8[];
extern u8 data_DllBattleVideoPlayer_0000FDD8[];
extern "C" int sub_DllBattleVideoPlayer_00000230(...);
extern "C" int sub_DllBattleVideoPlayer_000002B0(...);
extern "C" int sub_DllBattleVideoPlayer_000002C0(...);
extern "C" int sub_DllBattleVideoPlayer_00000438(...);
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" int sub_DllBattleVideoPlayer_00000480(...);
extern "C" int sub_DllBattleVideoPlayer_000004D0(...);
extern "C" int sub_DllBattleVideoPlayer_000004D8(...);
extern "C" int sub_DllBattleVideoPlayer_000004E0(...);
extern "C" int sub_DllBattleVideoPlayer_000004E8(...);
extern "C" void sub_DllBattleVideoPlayer_0000856C(...);
extern "C" int sub_DllBattleVideoPlayer_00008718(...);
extern "C" void sub_DllBattleVideoPlayer_00008768(...);
static undefined4 sub_DllBattleVideoPlayer_000036EC_body(u8 *param_1, s32 k0) {
  int iVar1;
  int *piVar2;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = *(int **)(param_1 + 0x4f8);
  iVar1 = piVar2[9];
  if (iVar1 == 4) {
    iVar1 = piVar2[7];
    piVar2[7] = iVar1 + 1U;
    if (iVar1 + 1U < 0x3c) {
      return 0x13;
    }
    if (*(char *)((int)piVar2 + 0x29) != '\0') {
      return 0x13;
    }
    piVar2[7] = k0;
    piVar2[9] = 5;
    return 0x13;
  }
  if (iVar1 < 4) {
    if (iVar1 == 0) {
      iVar1 = sub_DllBattleVideoPlayer_00000438(*(undefined4 *)(param_1 + 0x70));
      if (0x65 < *(byte *)(iVar1 + 0x192)) {
        sub_DllBattleVideoPlayer_00008768(*piVar2,6);
        piVar2[9] = 1;
        return 0x13;
      }
      piVar2[9] = 2;
      return 0x13;
    }
    if (iVar1 == 1) {
      iVar1 = sub_DllBattleVideoPlayer_00008718(piVar2[1]);
      if (iVar1 == 0) {
        return 0x13;
      }
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar2 + 8),k0,0xb3, 0);
      sub_DllBattleVideoPlayer_0000856C(*piVar2);
      piVar2[9] = k0;
      return 0xd;
    }
    if (iVar1 == 2) {
      if (*(char *)(param_1 + 0x33) != '\x01') {
        piVar2[9] = 5;
        return 0x13;
      }
      iVar1 = *piVar2;
      *(undefined1 *)(iVar1 + 0x14) = k0;
      sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar1 + 0x10), 0);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar2 + 8),k0,0xb3,1);
      sub_DllBattleVideoPlayer_00008768(*piVar2,0x12);
      iVar1 = 3;
    }
    else {
      if (iVar1 != 3) {
        return 0x13;
      }
      auStack_48[0] = ((int)data_DllBattleVideoPlayer_0000FDC8);
      uStack_40 = *(undefined4 *)(param_1 + 0x2b0);
      uStack_3c = *(undefined4 *)(param_1 + 0x2b4);
      uStack_38 = 1;
      uStack_2c = 1;
      uStack_30 = ((undefined4)data_DllBattleVideoPlayer_0000FDD8);
      uStack_28 = k0;
      uStack_24 = k0;
      sub_DllBattleVideoPlayer_000002B0();
      iVar1 = sub_DllBattleVideoPlayer_000002C0();
      if ((iVar1 == 0) ||
         (iVar1 = sub_DllBattleVideoPlayer_000004D0(iVar1,auStack_48,&uStack_30, 0), iVar1 == 0)) {
        iVar1 = 100;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x29) = 1;
        iVar1 = 4;
      }
    }
  }
  else {
    if (iVar1 == 5) {
      piVar2[9] = k0;
      iVar1 = sub_DllBattleVideoPlayer_000004D8
                        (*(undefined4 *)(param_1 + 0x70),param_1 + 0x2c8,
                         **(int **)(*(int *)(param_1 + 0x14) + 0x1c) + 0x14f68);
      if (iVar1 == 0) {
        iVar1 = *piVar2;
        *(undefined1 *)(iVar1 + 0x14) = 1;
        sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar1 + 0x10), 0);
        sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar2 + 8),k0,0xb3, 0);
        sub_DllBattleVideoPlayer_0000856C(*piVar2);
        return 0xd;
      }
      *(undefined1 *)(param_1 + 0x4e0) = 1;
      sub_DllBattleVideoPlayer_000004E0(param_1 + 0x2c8);
      sub_DllBattleVideoPlayer_000004E8(*(undefined4 *)(param_1 + 0x304),10);
      *(undefined1 *)(param_1 + 0x34) = 1;
      *(undefined4 *)(param_1 + 0x24) = 0x17;
      sub_DllBattleVideoPlayer_00000230(2,k0,8, 0);
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 2;
    }
    if (iVar1 != 100) {
      if (iVar1 != 0x65) {
        return 0x13;
      }
      iVar1 = sub_DllBattleVideoPlayer_00008718(piVar2[1]);
      if (iVar1 == 0) {
        return 0x13;
      }
      sub_DllBattleVideoPlayer_0000856C(*piVar2);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar2 + 8),k0,0xb3, 0);
      piVar2[9] = k0;
      *(undefined1 *)(param_1 + 0x2c) = 1;
      sub_DllBattleVideoPlayer_00000230(2,k0,8, 0);
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 0x13;
    }
    sub_DllBattleVideoPlayer_00008768(*piVar2,0x15);
    iVar1 = 0x65;
  }
  piVar2[9] = iVar1;
  return 0x13;
}

extern "C" undefined4 sub_DllBattleVideoPlayer_000036EC(u8 *param_1) {
    return sub_DllBattleVideoPlayer_000036EC_body(param_1, 0);
}

