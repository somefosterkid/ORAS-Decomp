//@flags: O2
//! 0x002CBB30 sub_main_002CBB30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100078(...);
extern "C" int sub_main_0012403C(...);
extern "C" uint sub_main_00125918(...);
extern "C" undefined8 sub_main_00146078(...);
extern "C" int sub_main_001F451C(...);
extern "C" int sub_main_001F469C(...);
extern "C" undefined4 sub_main_001F5C44(...);
extern "C" uint sub_main_001F5C50(...);
extern "C" uint sub_main_001F5CCC(...);
extern "C" int sub_main_001F7AD4(...);
extern "C" uint sub_main_001F7B44(...);
extern "C" int sub_main_002C69F4(...);
extern "C" undefined4 sub_main_002C6C14(...);
extern "C" undefined4 * sub_main_002C6EA4(...);
extern "C" uint sub_main_002C71D0(...);
extern "C" void sub_main_002C72C0(...);
extern "C" uint sub_main_002C72E8(...);
extern "C" uint sub_main_002C72F4(...);
extern "C" uint sub_main_002C79FC(...);
extern "C" uint sub_main_002C7A08(...);
extern "C" uint sub_main_002C7D48(...);
extern "C" uint sub_main_002C8254(...);
extern "C" uint sub_main_002C8344(...);
extern "C" int sub_main_002C87A0(...);
extern "C" uint sub_main_002C888C(...);
extern "C" int sub_main_002C96F0(...);
extern "C" uint sub_main_002CAEAC(...);
extern "C" uint sub_main_002CB2DC(...);
extern "C" void sub_main_002CB574(...);
extern "C" int sub_main_002CC53C(...);
extern "C" uint sub_main_002CC574(...);
extern "C" undefined4 * sub_main_002CC670(...);
extern "C" void sub_main_002DC044(...);
extern "C" int sub_main_002FEC7C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_00304C02(...);
extern u32 data_005D4970[];
extern undefined4 data_0061E458;
extern int data_005D49E0;
extern "C" uint sub_main_002CBB30(u8 *param_1,int param_2,undefined4 param_3,int *param_4,uint param_5, undefined4 param_6,int param_7,undefined4 param_8)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_ae0 [2008];
  undefined2 auStack_308 [68];
  longlong lStack_280;
  char acStack_278 [400];
  int aiStack_e8 [6];
  undefined1 auStack_d0 [128];
  int aiStack_50 [10];
  
  uVar3 = data_0061E458;
  *(undefined1 *)(param_1 + 5) = 0;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 5) = 0x5f;
    uVar4 = sub_main_00125918(uVar3);
    return uVar4;
  }
  iVar2 = sub_main_002C96F0(param_3);
  if (iVar2 == 0) {
    uVar3 = 0x1a;
    *(undefined1 *)(param_1 + 5) = 0x5f;
LAB_002cba44:
    uVar4 = sub_main_00125918(uVar3);
    return uVar4;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined1 *)(param_1 + 5) = 0x5f;
    goto LAB_002cba44;
  }
  sub_main_003016E0(auStack_d0,0x80);
  sub_main_002DC044(auStack_d0,0x80,((int *)"%s%s/%s"),*((u32 *)&data_0061E458),param_2,param_3);
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  aiStack_50[3] = 0;
  aiStack_50[4] = 0;
  aiStack_50[5] = 0;
  aiStack_50[0] = *data_005D4970;
  *(int *)((int)aiStack_50 + *(int *)(aiStack_50[0] + -0x30)) = data_005D4970[3];
  uVar4 = sub_main_001F7B44(aiStack_50 + 1,*(undefined4 *)(param_1 + 0x18),1);
  if ((((uVar4 & 0x3fc00) != 0x4400) || ((uVar4 & 0x3ff) < 100)) || (0xb3 < (uVar4 & 0x3ff))) {
    if ((aiStack_50[1] & 0xfffffffeU) != 0) {
      if ((aiStack_50[1] & 1U) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C(aiStack_50[1] & 0xfffffffe);
      aiStack_50[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 0x18);
    sub_main_001F7AD4();
    piVar1 = aiStack_50 + 6;
    puVar7 = auStack_308;
    aiStack_50[6] = 0;
    aiStack_50[7] = 0;
    sub_main_00304C02(piVar1);
    while ((iVar5 = sub_main_00100078(iVar2,data_005D49E0,piVar1), iVar5 != 0 &&
           (iVar6 = sub_main_002FEC7C(puVar7,iVar2,iVar5,piVar1), iVar6 != 0))) {
      puVar7 = puVar7 + 1;
      iVar2 = iVar2 + iVar5;
    }
    *puVar7 = 0;
    uVar4 = sub_main_001F5CCC(auStack_308);
    if ((int)uVar4 < 0) {
      sub_main_002CB574(param_1,uVar4);
      sub_main_001F451C(aiStack_50,0);
      return uVar4;
    }
  }
  sub_main_001F451C(aiStack_50,0);
  iVar2 = *(int *)(param_1 + 0x18);
  sub_main_001F7AD4();
  piVar1 = aiStack_50 + 2;
  puVar7 = auStack_308;
  aiStack_50[0] = param_7;
  aiStack_50[1] = param_8;
  aiStack_50[2] = 0;
  aiStack_50[3] = 0;
  sub_main_00304C02(piVar1);
  while( true ) {
    uVar8 = sub_main_00100078(iVar2,data_005D49E0,piVar1);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    if (iVar5 == 0) break;
    uVar8 = sub_main_002FEC7C(puVar7,iVar2,iVar5,piVar1);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) break;
    puVar7 = puVar7 + 1;
    iVar2 = iVar2 + iVar5;
  }
  *puVar7 = 0;
  uVar4 = sub_main_001F5C50(auStack_308,uVar3,aiStack_50[0],aiStack_50[1]);
  if ((int)uVar4 < 0) {
    sub_main_002CB574(param_1,uVar4);
    return uVar4;
  }
  aiStack_e8[1] = 0;
  aiStack_e8[2] = 0;
  aiStack_e8[3] = 0;
  aiStack_e8[4] = 0;
  aiStack_e8[5] = 0;
  aiStack_e8[0] = *((u32 *)&data_005D49E0);
  *(int *)((int)aiStack_e8 + *(int *)(aiStack_e8[0] + -0x30)) = ((u32 *)&data_005D49E0)[3];
  uVar4 = sub_main_001F7B44(aiStack_e8 + 1,*(undefined4 *)(param_1 + 0x18),2);
  if ((int)uVar4 < 0) {
    sub_main_002CB574(param_1,uVar4);
    sub_main_001F469C(aiStack_e8,0);
    return uVar4;
  }
  sub_main_002C72C0(auStack_ae0);
  uVar3 = sub_main_001F5C44(aiStack_e8[1] & 0xfffffffe);
  uVar4 = sub_main_002C71D0(auStack_ae0,auStack_d0,uVar3);
  if ((int)uVar4 < 0) {
    sub_main_002CB574(param_1,uVar4);
    sub_main_002C69F4(auStack_ae0);
    sub_main_001F469C(aiStack_e8,0);
    return uVar4;
  }
  uVar4 = sub_main_002C72E8(auStack_ae0,7);
  if ((((int)uVar4 < 0) || (uVar4 = sub_main_002C79FC(auStack_ae0,4), (int)uVar4 < 0)) ||
     ((uVar4 = sub_main_002C7A08(auStack_ae0,3), (int)uVar4 < 0 ||
      (uVar4 = sub_main_002C72F4(auStack_ae0,0x40), (int)uVar4 < 0)))) {
    sub_main_002CB574(param_1,uVar4);
    sub_main_002C69F4(auStack_ae0);
    sub_main_001F469C(aiStack_e8,0);
    return uVar4;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  uVar4 = sub_main_002C7D48(param_1 + 0x1c,auStack_ae0,0,0,0);
  if (-1 < (int)uVar4) {
    if (param_4 != (int *)0x0) {
      sub_main_002CC670(auStack_308);
      if (*param_4 != 0) {
        sub_main_002CC574(auStack_308,((int *)"a1"));
      }
      if (param_4[1] != 0) {
        sub_main_002CC574(auStack_308,((int *)"a2"));
      }
      if (param_4[2] != 0) {
        sub_main_002CC574(auStack_308,((int *)"a3"));
      }
      iVar2 = sub_main_002CC53C(auStack_308);
      if ((iVar2 != 0) && (uVar4 = sub_main_002C888C(param_1 + 0x1c,auStack_308), (int)uVar4 < 0)) {
        sub_main_002CB574(param_1,uVar4);
        goto LAB_002cbffc;
      }
    }
    uVar4 = sub_main_002C8344(param_1 + 0x1c);
    if (-1 < (int)uVar4) {
      if (param_5 == 0) {
        uVar4 = sub_main_002CAEAC(param_1);
      }
      else {
        lStack_280 = (ulonglong)((ulonglong)0xE92D41F03B9ACA00ULL) * (ulonglong)param_5;
        sub_main_002C6EA4(auStack_308);
        uVar4 = sub_main_002C8254(param_1 + 0x1c,auStack_308,1,0,0x80);
        if ((uVar4 & 0x80000000) == 0) {
          do {
            uVar4 = sub_main_002C8254(param_1 + 0x1c,auStack_308,0,0,0x80);
            if ((int)uVar4 < 0) break;
            sub_main_002C6C14(auStack_308,0x1d,acStack_278,1);
            if (acStack_278[0] == '\x06' || acStack_278[0] == '\a') {
              uVar4 = 0;
              break;
            }
            if (acStack_278[0] == '\x05' || acStack_278[0] == '\0') {
              uVar4 = sub_main_00125918(0x2a);
              break;
            }
            uVar4 = sub_main_002CB2DC(param_1,&lStack_280);
          } while (-1 < (int)uVar4);
        }
      }
      if ((int)uVar4 < 0) {
        sub_main_002CB574(param_1,uVar4);
      }
      else {
        iVar2 = sub_main_002C87A0(param_1 + 0x1c,0,0);
        if (iVar2 == 7) {
          uVar4 = sub_main_00125918(0xc5);
          sub_main_002C69F4(auStack_ae0);
          sub_main_001F469C(aiStack_e8,0);
          return uVar4;
        }
      }
      goto LAB_002cbffc;
    }
  }
  sub_main_002CB574(param_1,uVar4);
LAB_002cbffc:
  sub_main_002C69F4(auStack_ae0);
  sub_main_001F469C(aiStack_e8,0);
  return uVar4;
}

