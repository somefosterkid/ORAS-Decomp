//! 0x003E4708 sub_main_003E4708
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_001129FC(...);
extern "C" int sub_main_0013FA78(...);
extern "C" void sub_main_0016BD7C(...);
extern "C" int sub_main_00200DC4(...);
extern "C" int sub_main_002AB204(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_00367554(...);
extern "C" void sub_main_003B5FC0(...);
extern "C" void sub_main_003B6720(...);
extern "C" int sub_main_003B68C0(...);
extern "C" void sub_main_003E1A58(...);
extern "C" int sub_main_0042CD00(...);
extern "C" uint sub_main_0042D2D4(...);
extern "C" undefined4 sub_main_00438D64(...);
extern "C" uint sub_main_0044212C(...);
extern "C" int sub_main_00465E58(...);
extern "C" undefined4 sub_main_004B1428(...);
extern "C" undefined4 sub_main_004D3964(...);
extern "C" undefined1 sub_main_004E71E8(...);
extern "C" undefined1 sub_main_004E724C(...);
extern "C" int sub_main_004E7404(...);
extern "C" undefined1 sub_main_004EA4FC(...);
extern "C" int sub_main_004EAAF0(...);
extern "C" int sub_main_004EAB5C(...);
extern "C" bool sub_main_003E4708(u8 *param_1,int *param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_690 [392];
  undefined4 uStack_508;
  undefined1 uStack_504;
  undefined1 uStack_4fc;
  undefined1 uStack_4fb;
  undefined1 uStack_4fa;
  undefined1 uStack_4f9;
  undefined1 uStack_4f8;
  undefined1 auStack_4f0 [1148];
  undefined1 uStack_74;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40[21];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_40_s;
  
  iVar4 = *param_2;
  sub_main_003016E0(auStack_690,0x650);
  uVar3 = 0;
  if (param_3 == 6) {
    sub_main_004EAB5C(iVar4 + 0x129a0,auStack_690);
    iVar4 = sub_main_002AB204();
    if (iVar4 == 0) {
      uStack_508 = 0;
    }
    else {
      sub_main_002AB204();
      uStack_508 = sub_main_004B1428();
    }
    uStack_504 = sub_main_004EA4FC(*param_2 + 0x2d4,0x1d1,1,*(undefined4 *)(param_1 + 0x1c));
    sub_main_003E1A58(param_1,param_2,auStack_690);
    sub_main_00367554(*(undefined4 *)(param_1 + 0x124));
    uStack_4fc = *(undefined1 *)(*(int *)(param_1 + 0x124) + 0xc2);
    uStack_4fb = sub_main_004E724C(*(undefined4 *)(param_1 + 0x124));
    uStack_4fa = sub_main_004E71E8(*(undefined4 *)(param_1 + 0x120));
    sub_main_00300CDC(auStack_4f0,*(undefined4 *)(param_1 + 0x120),0x98);
    uStack_4f9 = 0;
    uStack_4f8 = 0;
  }
  else if (param_3 == 7) {
    if (*(char *)(param_1 + 0x61) == '\x01') {
      iVar4 = sub_main_00465E58(iVar4 + 0x3994,*(undefined4 *)(param_1 + 0x1c));
    }
    else {
      iVar4 = 0;
      iVar1 = sub_main_0013FA78(0x1c,*(undefined4 *)(param_1 + 0x1c),1);
      if (iVar1 != 0) {
        iVar4 = sub_main_001129FC(iVar1,*(undefined4 *)(param_1 + 0x1c));
      }
      sub_main_003B6720(iVar4,param_2[5]);
    }
    sub_main_003B5FC0(iVar4);
    sub_main_004D3964(iVar4,auStack_690);
    if (iVar4 != 0) {
      sub_main_003B68C0(iVar4);
      _ZdlPv();
    }
    uStack_74 = *(undefined1 *)(param_1 + 0x62);
  }
  else {
    if (param_3 == 8) {
      sub_main_0016BD7C(&uStack_30,*(undefined4 *)(param_1 + 0x120));
      uStack_4c = uStack_30;
      uStack_48 = uStack_28;
      uStack_44 = uStack_24;
      iVar4 = *param_2;
      iVar1 = param_2[0x69];
      sub_main_0016BD7C(&uStack_30,*(undefined4 *)(param_1 + 0x120));
      uStack_40[0] = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      uVar2 = sub_main_0044212C(iVar1,&uStack_40_s,0);
      iVar1 = sub_main_004E7404(*(undefined4 *)(param_1 + 0x120));
      if ((((-(uint)(iVar1 == 0xf0) & uVar2) != 0) && (iVar1 = sub_main_00200DC4(), iVar1 == 0)) &&
         (iVar4 = sub_main_004EAAF0(iVar4 + 0x129a0), iVar4 == 0)) {
        uStack_50 = 1;
        sub_main_00300CDC(auStack_690,uVar2,0x640);
        goto LAB_003e4708;
      }
    }
    else {
      if (param_3 != 9) {
        if (param_3 == 10) {
          sub_main_00438D64(*(undefined4 *)(param_1 + 0x134));
          uVar2 = sub_main_0042D2D4();
          if (-1 < (int)uVar2) {
            uVar3 = *(undefined4 *)(param_1 + (uVar2 & 0xff) * 4 + 0x48);
          }
          sub_main_004D3964(uVar3,auStack_690);
        }
        goto LAB_003e4708;
      }
      iVar4 = param_2[0x69];
      sub_main_0016BD7C(&uStack_30,*(undefined4 *)(param_1 + 0x120));
      uStack_40[0] = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      uVar2 = sub_main_0044212C(iVar4,&uStack_40[0],0);
      iVar4 = *param_2;
      iVar1 = sub_main_004E7404(*(undefined4 *)(param_1 + 0x120));
      if ((((-(uint)(iVar1 == 0xf0) & uVar2) != 0) && (iVar1 = sub_main_00200DC4(), iVar1 == 0)) &&
         (iVar4 = sub_main_004EAAF0(iVar4 + 0x129a0), iVar4 == 0)) {
        uStack_50 = 1;
        sub_main_00300CDC(auStack_690,uVar2 + 0x640,0x640);
        goto LAB_003e4708;
      }
    }
    uStack_50 = 0;
  }
LAB_003e4708:
  uVar3 = sub_main_00438D64(*(undefined4 *)(param_1 + 0x134));
  iVar4 = sub_main_0042CD00(uVar3,auStack_690,0x650,param_3);
  return iVar4 != 0;
}

