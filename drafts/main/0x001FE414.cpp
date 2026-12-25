//! 0x001FE414 sub_main_001FE414
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014643C(...);
extern "C" uint sub_main_001FCF6C(...);
extern "C" uint sub_main_001FD058(...);
extern "C" int sub_main_001FD670(...);
extern "C" void sub_main_001FDF2C(...);
extern "C" int sub_main_001FE1B8(...);
extern "C" uint sub_main_001FE888(...);
extern "C" uint sub_main_001FEB60(...);
extern "C" uint sub_main_001FEDB8(...);
extern "C" uint sub_main_001FEDFC(...);
extern "C" uint sub_main_001FF3EC(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_004AA5B8(...);
extern undefined1 data_001FE86C[];
extern uint data_001FE870;
extern uint data_001FE874;
extern uint data_001FE878;
extern int data_001FE87C;
extern int data_001FE880;
extern uint data_001FE884;
extern "C" uint sub_main_001FE414(int *param_1,uint param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,uint param_8,int param_9,int param_10, uint param_11,uint param_12,uint param_13)
{
  uint param_2_c2 = param_2;
  uint param_2_c = param_2_c2;
  uint param_12_c = param_12;
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 auStack_50[2];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 auStack_40[2];
  int *piStack_34;
  uint uStack_30;
  int iStack_28;
  
  piStack_34 = param_1;
  uStack_30 = param_2_c;
  iStack_28 = param_4;
  uVar3 = sub_main_001FD058();
  puVar2 = data_001FE86C;
  if (param_2_c == 0) {
    uVar3 = data_001FE870;
  }
  data_001FE86C[1] = 1;
  param_1[1] = param_2_c;
  uVar5 = data_001FE874;
  if (param_2_c == 0) {
    return uVar3;
  }
  uVar3 = param_9 + param_10;
  bVar7 = 0xfffff < uVar3;
  bVar6 = uVar3 == 0x100000;
  if (uVar3 < 0x100001) {
    bVar7 = 0x62 < param_11;
    bVar6 = param_11 == 99;
  }
  if (!bVar7 || bVar6) {
    bVar7 = 0x62 < param_12_c;
    bVar6 = param_12_c == 99;
    if (param_12_c < 100) {
      bVar7 = 0x18fff < param_13;
      bVar6 = param_13 == 0x19000;
    }
    if (!bVar7 || bVar6) {
      uVar3 = 0;
      if (param_11 != 0) {
        uVar3 = param_12_c;
      }
      if ((param_11 != 0 && uVar3 != 0) && ((param_9 != 0 && param_10 != 0) && param_13 != 0)) {
        if (iStack_28 != 0) {
          uVar3 = sub_main_001FE888(param_1,0);
          uVar5 = 0;
          if (uVar3 != 0) {
            do {
              uVar4 = sub_main_001FF3EC(param_1 + uVar5 * 4 + 7);
              if (!(uVar4 >> 8 == param_2_c >> 8)) {
                uVar5 = uVar5 + 1;
              }
              else {
                if (puVar2[1] != '\0') {
                  sub_main_001FCF6C(0);
                }
                uVar3 = data_001FE878;
                param_1[1] = 0;
                return uVar3;
              }
            } while (uVar5 < uVar3);
          }
          uVar3 = sub_main_001FE888(param_1,1);
          if (uVar3 < 0xc) {
            param_1[0x81] = param_9;
            puStack_60 = auStack_44;
            param_1[0x83] = param_11;
            param_1[0xed] = param_10;
            param_1[0xef] = param_12_c;
            param_1[0x86] = param_13;
            param_1[0xf2] = param_13;
            (**(code **)(*param_1 + 8))(param_1,param_1[1],0xb,8);
            puStack_60 = auStack_48;
            (**(code **)(*param_1 + 8))(param_1,param_1[1],0xc,8);
            sub_main_001FD670(param_1,0,param_1 + 0x7f,param_1 + 0x87);
            puStack_60 = auStack_48;
            (**(code **)(*param_1 + 8))(param_1,param_1[1],0xd,8);
            sub_main_001FD670(param_1,1,param_1 + 0xeb,param_1 + 0xf3);
            puStack_60 = (undefined1 *)0x0;
            uVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_1[1],0,0);
            if ((s32)uVar3 >= 0) {
              sub_main_001FE1B8(param_1);
            }
            sub_main_003016E0(param_1 + 0x67,0x60);
            *(short *)(param_1 + 0x67) = (short)data_001FE880;
            param_1[0x68] = param_2_c;
            *(undefined1 *)((int)param_1 + 0x1a9) = 1;
            param_1[0x69] = param_3;
            *(undefined1 *)(param_1 + 0x6a) = 1;
            sub_main_00300CDC(param_1 + 0x6b,iStack_28,0x20);
            sub_main_0014643C(auStack_40);
            auStack_50[0] = auStack_40[0];
            auStack_50[1] = auStack_40[1];
            sub_main_004AA5B8(&puStack_60,auStack_50);
            param_1[0x74] = (int)puStack_60;
            param_1[0x75] = iStack_5c;
            param_1[0x76] = iStack_58;
            uVar3 = sub_main_001FEDB8(param_1);
            if ((int)uVar3 < 0) {
              puStack_60 = (undefined1 *)0x0;
              iStack_5c = 0;
              (**(code **)(*param_1 + 0x24))(param_1,param_1[1],0xb,0);
              sub_main_001FEDFC(param_1);
              sub_main_001FDF2C(param_1);
              cVar1 = puVar2[1];
            }
            else {
              uVar3 = sub_main_001FEDFC(param_1);
              if ((s32)(uVar3 & 0x80000000) < 0) {
                puStack_60 = (undefined1 *)0x0;
                iStack_5c = 0;
                (**(code **)(*param_1 + 0x24))(param_1,param_1[1],0xb,0);
                sub_main_001FEDFC(param_1);
                sub_main_001FDF2C(param_1,0);
                cVar1 = puVar2[1];
              }
              else {
                uVar3 = data_001FE884;
                if (param_8 < 0x81) {
                  uVar3 = sub_main_001FEB60(param_1,0x6e,param_7);
                }
                if ((int)uVar3 < 0) {
                  puStack_60 = (undefined1 *)0x0;
                  iStack_5c = 0;
                  (**(code **)(*param_1 + 0x24))(param_1,param_1[1],0xb,0);
                  sub_main_001FEDFC(param_1);
                  sub_main_001FDF2C(param_1,0);
                  cVar1 = puVar2[1];
                }
                else {
                  uVar3 = sub_main_001FEB60(param_1,0x65,param_5,param_6);
                  if ((uVar3 & 0x80000000) == 0) {
                    *puVar2 = 1;
                    return 0;
                  }
                  puStack_60 = (undefined1 *)0x0;
                  iStack_5c = 0;
                  (**(code **)(*param_1 + 0x24))(param_1,param_1[1],0xb,0);
                  sub_main_001FEDFC(param_1);
                  sub_main_001FDF2C(param_1,0);
                  cVar1 = puVar2[1];
                }
              }
            }
            if (cVar1 != '\0') {
              sub_main_001FCF6C(0);
            }
            param_1[1] = 0;
            return uVar3;
          }
          if (puVar2[1] != '\0') {
            sub_main_001FCF6C(0);
          }
          param_1[1] = 0;
          return data_001FE87C;
        }
        goto LAB_001fe31c;
      }
    }
  }
  sub_main_001FCF6C(0);
LAB_001fe31c:
  param_1[1] = 0;
  return uVar5;
}

