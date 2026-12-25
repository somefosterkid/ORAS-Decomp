//! DllPssMessageWindow:0x00000E2C sub_DllPssMessageWindow_00000E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssMessageWindow_000001A8(u32 size, void* heap);
extern "C" undefined4 sub_DllPssMessageWindow_00000230(...);
extern "C" int sub_DllPssMessageWindow_00000270(...);
extern "C" int sub_DllPssMessageWindow_00000278(...);
extern "C" int * sub_DllPssMessageWindow_00000280(...);
extern "C" int sub_DllPssMessageWindow_00000288(...);
extern "C" int sub_DllPssMessageWindow_00000290(...);
extern "C" undefined4 sub_DllPssMessageWindow_00000298(...);
extern "C" int sub_DllPssMessageWindow_000002A0(...);
extern "C" int sub_DllPssMessageWindow_000002A8(...);
extern "C" int sub_DllPssMessageWindow_000002B0(...);
extern "C" int sub_DllPssMessageWindow_000002B8(...);
extern "C" int sub_DllPssMessageWindow_000002C0(...);
extern "C" undefined4 sub_DllPssMessageWindow_000002C8(...);
extern "C" int sub_DllPssMessageWindow_000002D0(...);
extern "C" int sub_DllPssMessageWindow_000002D8(...);
extern "C" int sub_DllPssMessageWindow_000002E0(...);
extern "C" int sub_DllPssMessageWindow_000002E8(...);
extern "C" int sub_DllPssMessageWindow_000002F0(...);
extern "C" int sub_DllPssMessageWindow_000002F8(...);
extern "C" int sub_DllPssMessageWindow_00000300(...);
extern "C" int sub_DllPssMessageWindow_00000308(...);
extern "C" int sub_DllPssMessageWindow_00000310(...);
extern "C" int sub_DllPssMessageWindow_00000318(...);
extern "C" int sub_DllPssMessageWindow_00000320(...);
extern "C" void sub_DllPssMessageWindow_00000998(int *);
extern "C" void sub_DllPssMessageWindow_00000B64(int *);
extern "C" void sub_DllPssMessageWindow_00000D00(int *);
extern int data_00002264;
extern int data_0000139C;
extern int data_000020D0;
extern int data_00002058;
extern int data_00002020;
extern int data_000020A4;
extern "C" int * sub_DllPssMessageWindow_00000E2C(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5, int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10, int param_11)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_50 [7];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_28;
  
  uStack_34 = param_1;
  iStack_30 = param_2;
  iStack_28 = param_4;
  piVar1 = (int *)sub_DllPssMessageWindow_00000280(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  iVar5 = data_00002264 + 0x44;
  *piVar1 = data_00002264;
  piVar1[0x1d] = iVar5;
  piVar1[0x1e] = param_2;
  piVar1[0x1f] = 0;
  *(char *)(piVar1 + 0x20) = (char)param_11;
  piVar1[0x23] = param_7;
  piVar1[0x21] = 5;
  piVar1[0x22] = 0;
  *(undefined1 *)(piVar1 + 0x24) = 0;
  *(undefined1 *)((int)piVar1 + 0x92) = 1;
  sub_DllPssMessageWindow_00000288(piVar1,param_2,0);
  aiStack_50[2] = param_4;
  if (param_11 == 9) {
    if (param_4 == 0 || param_5 == 0) {
      aiStack_50[5] = 8;
      aiStack_50[2] = 0x46;
      aiStack_50[3] = 1;
      aiStack_50[4] = 0;
      aiStack_50[0] = data_000020D0;
      aiStack_50[1] = 1;
      sub_DllPssMessageWindow_000002E8(piVar1,param_2,param_3,1,data_000020D0 + -0x14,1);
    }
    else {
      aiStack_50[4] = 1;
      aiStack_50[5] = 0;
      aiStack_50[0] = data_000020D0;
      aiStack_50[1] = 1;
      aiStack_50[3] = param_5;
      sub_DllPssMessageWindow_00000290(piVar1,param_2,param_3,1,data_000020D0 + -0x14,1);
    }
    sub_DllPssMessageWindow_00000B64(piVar1);
    uVar2 = sub_DllPssMessageWindow_00000230(piVar1,0);
    sub_DllPssMessageWindow_000002E0(piVar1,param_2,uVar2,data_00002058,2);
    iVar5 = piVar1[4];
    uVar2 = 0x30;
  }
  else {
    if (param_4 == 0 || param_5 == 0) {
      aiStack_50[5] = 8;
      aiStack_50[2] = 0x46;
      aiStack_50[3] = 1;
      aiStack_50[4] = 0;
      aiStack_50[0] = data_0000139C;
      aiStack_50[1] = 1;
      sub_DllPssMessageWindow_000002E8(piVar1,param_2,param_3,1,data_0000139C + -0x14,1);
    }
    else {
      aiStack_50[3] = param_5;
      aiStack_50[4] = 1;
      aiStack_50[5] = 0;
      aiStack_50[0] = data_0000139C;
      aiStack_50[1] = 1;
      sub_DllPssMessageWindow_00000290(piVar1,param_2,param_3,1,data_0000139C + -0x14,1);
    }
    sub_DllPssMessageWindow_00000998(piVar1);
    if (param_7 != 0) {
      uVar2 = sub_DllPssMessageWindow_00000298(param_7);
      sub_DllPssMessageWindow_000002A0(param_7);
      sub_DllPssMessageWindow_000002A8(aiStack_50,uVar2,*(undefined4 *)(piVar1[0x1e] + 4));
      uVar2 = 0;
      sub_DllPssMessageWindow_000002B0(piVar1[0x17],0,aiStack_50);
      sub_DllPssMessageWindow_000002B8(aiStack_50);
      if (param_6 != 0) {
        iVar3 = sub_DllPssMessageWindow_000001A8(0x34,*(void **)(param_2 + 4));
        iVar5 = 0;
        if (iVar3 != 0) {
          aiStack_50[0] = 7;
          aiStack_50[1] = 0x11;
          iVar5 = sub_DllPssMessageWindow_000002C0
                            (iVar3,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),piVar1,
                             param_6,0);
        }
        piVar1[0x22] = iVar5;
        uVar4 = sub_DllPssMessageWindow_000002C8(param_7);
        uVar2 = 1;
        sub_DllPssMessageWindow_000002D0(piVar1[0x22],uVar4,param_7,0,1);
      }
      sub_DllPssMessageWindow_00000270(piVar1[0x17],0,2,0,uVar2);
      sub_DllPssMessageWindow_000002D8(piVar1[0x17],0,2,1,1);
    }
    sub_DllPssMessageWindow_00000278(piVar1[0x17],0,7, 0);
    if (((char)piVar1[0x20] == '\0') && (piVar1[0x17] != 0)) {
      sub_DllPssMessageWindow_00000278(piVar1[0x17],0,0x29,1);
    }
    if ((param_11 == 5 || param_11 == 6) || (param_11 == 7 || param_11 == 8)) {
      sub_DllPssMessageWindow_000002F0(aiStack_50,0x100,*(undefined4 *)(piVar1[0x1e] + 4));
      sub_DllPssMessageWindow_000002F8(param_8,param_9,aiStack_50);
      sub_DllPssMessageWindow_000002B0(piVar1[0x17],1,aiStack_50,0,0);
      sub_DllPssMessageWindow_000002B8(aiStack_50);
    }
    else if (param_11 == 4) {
      sub_DllPssMessageWindow_000002F0(aiStack_50,0x100,*(undefined4 *)(piVar1[0x1e] + 4));
      iVar5 = sub_DllPssMessageWindow_00000300();
      sub_DllPssMessageWindow_00000308(**(int **)(iVar5 + 0x1c) + 0x129a0,5,aiStack_50);
      sub_DllPssMessageWindow_000002B0(piVar1[0x17],0,aiStack_50,0,0);
      sub_DllPssMessageWindow_000002B8(aiStack_50);
    }
    uVar2 = sub_DllPssMessageWindow_00000230(piVar1,0);
    sub_DllPssMessageWindow_000002E0(piVar1,param_2,uVar2,data_000020A4,2);
    iVar5 = piVar1[4];
    uVar2 = 0;
  }
  sub_DllPssMessageWindow_00000310(iVar5,uVar2,data_00002020);
  switch(param_11) {
  case 0:
  case 1:
  case 2:
  case 5:
  case 7:
    sub_DllPssMessageWindow_00000318(piVar1,0,3,param_10);
    break;
  case 3:
  case 4:
  case 6:
  case 8:
    sub_DllPssMessageWindow_00000318(piVar1,0,5,param_10);
    break;
  case 9:
    sub_DllPssMessageWindow_00000318(piVar1,0,0x33,param_10);
  }
  switch(param_11) {
  case 0:
  case 1:
  case 2:
  case 5:
  case 7:
    sub_DllPssMessageWindow_00000270(piVar1[0x17],0,0,0);
    sub_DllPssMessageWindow_000002D8(piVar1[0x17],0,0,1,1);
    break;
  case 3:
  case 4:
  case 6:
  case 8:
    sub_DllPssMessageWindow_00000270(piVar1[0x17],0,1, 0);
    sub_DllPssMessageWindow_000002D8(piVar1[0x17],0,1,1,1);
  }
  sub_DllPssMessageWindow_00000320(piVar1,piVar1 + 0x1d);
  sub_DllPssMessageWindow_00000D00(piVar1);
  return piVar1;
}

