//! DllLiveCup:0x00004D64 sub_DllLiveCup_00004D64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000308(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_000003D8(...);
extern "C" int sub_DllLiveCup_000003E8(...);
extern "C" int sub_DllLiveCup_00000600(...);
extern "C" int sub_DllLiveCup_00000608(...);
extern "C" int sub_DllLiveCup_00000610(...);
extern "C" int sub_DllLiveCup_00000618(...);
extern "C" int sub_DllLiveCup_00000620(...);
extern "C" int sub_DllLiveCup_00000628(...);
extern "C" int sub_DllLiveCup_00000630(...);
extern "C" void sub_DllLiveCup_00002670(...);
extern "C" void sub_DllLiveCup_00004D64(u8 *param_1)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int aiStack_38[8];
  byte bStack_20;
  
  iVar5 = *(int *)(param_1_c + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c), 1, 0x55);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x5f,0);
  switch(*(undefined4 *)(param_1_c + 0x6c)) {
  case 0:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x40;
    break;
  case 1:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x41;
    break;
  case 2:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x42;
    break;
  case 3:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x43;
    break;
  case 4:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x44;
    break;
  case 5:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000600(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000600(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x00004eec;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x00004eec:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    uVar4 = *(undefined4 *)(param_1_c + 0x54);
    uVar3 = 0x45;
    { sub_DllLiveCup_00002670(uVar4,uVar3,aiStack_38,bStack_20); return; }
  case 6:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000608(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000608(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x00004fa0;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x00004fa0:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    uVar4 = *(undefined4 *)(param_1_c + 0x54);
    uVar3 = 0x46;
    { sub_DllLiveCup_00002670(uVar4,uVar3,aiStack_38,bStack_20); return; }
  case 7:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000610(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000610(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x0000505c;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x0000505c:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    iVar1 = *(int *)(param_1_c + 0x54);
    uVar6 = (uint)bStack_20;
    uVar4 = 0x47;
    sub_DllLiveCup_00000258(iVar1);
    sub_DllLiveCup_00000308();
    sub_DllLiveCup_000003D8();
    iVar5 = 0;
    if (uVar6 != 0) {
      do {
        uVar3 = sub_DllLiveCup_00000258(iVar1);
        sub_DllLiveCup_00000618(uVar3,iVar5,aiStack_38[iVar5],1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar6);
    }
    { uVar3 = sub_DllLiveCup_00000258(iVar1); sub_DllLiveCup_000003E8(uVar3,1,0x79,uVar4); sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x7b,0); sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x82,0); sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x7f); return; }
  case 8:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000620(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000620(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x00005160;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x00005160:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    uVar4 = *(undefined4 *)(param_1_c + 0x54);
    uVar3 = 0x48;
    { sub_DllLiveCup_00002670(uVar4,uVar3,aiStack_38,bStack_20); return; }
  case 9:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000628(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000628(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x00005214;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x00005214:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    uVar4 = *(undefined4 *)(param_1_c + 0x54);
    uVar3 = 0x49;
    sub_DllLiveCup_00002670(uVar4,uVar3,aiStack_38,bStack_20);
    return;
  case 10:
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    iVar5 = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    bStack_20 = 0;
    do {
      iVar1 = sub_DllLiveCup_00000630(*(undefined4 *)(param_1_c + 0x70),iVar5);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000630(*(undefined4 *)(param_1_c + 0x70),iVar5);
        iVar2 = 0;
        while (iVar2 < (int)(uint)bStack_20) {
            if (aiStack_38[iVar2] == iVar1) goto code_r0x000052c8;
            iVar2 = iVar2 + 1;
          }
        aiStack_38[bStack_20] = iVar1;
        bStack_20 = bStack_20 + 1;
      }
code_r0x000052c8:
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    iVar1 = *(int *)(param_1_c + 0x54);
    uVar6 = (uint)bStack_20;
    uVar4 = 0x4a;
    sub_DllLiveCup_00000258(iVar1);
    sub_DllLiveCup_00000308();
    sub_DllLiveCup_000003D8();
    iVar5 = 0;
    if (uVar6 != 0) {
      do {
        uVar3 = sub_DllLiveCup_00000258(iVar1);
        sub_DllLiveCup_00000618(uVar3,iVar5,aiStack_38[iVar5],1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar6);
    }
    uVar3 = sub_DllLiveCup_00000258(iVar1);
    sub_DllLiveCup_000003E8(uVar3,1,0x79,uVar4);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x7b,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x82,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x7f);
    return;
  case 0xb:
    iVar5 = *(int *)(param_1_c + 0x54);
    uVar4 = 0x4b;
    break;
  default:
    sub_DllLiveCup_000001A8(0,0);
    return;
  }
  sub_DllLiveCup_00000388(iVar5,1,1,uVar4);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x7b);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x82,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x7f,0);
  return;
}

